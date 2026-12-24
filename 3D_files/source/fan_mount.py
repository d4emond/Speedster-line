"""Fan holder and suction plate (CadQuery, all sizes in mm).

Both parts are drawn around the middle of the fan, z = 0 is the top of the board.
Run it to write the STEP files here and the STL files to ../parts.
"""
from pathlib import Path

import cadquery as cq

PCB = 1.6
CIRCLE = 22.0            # the four screws sit on a 44 mm circle, like MH5 to MH8 on the board

# fan holder
TAP, TAP_DEPTH = 2.6, 8.0        # an M3 screw cuts its own thread
BOSS, BOSS_HEIGHT = 7.4, 7.5
LEG_IN, LEG_OUT, LEG_WIDTH = 19.2, 22.4, 5.4   # the fan wheel ends at 17
TOP, PLATE = 14.15, 2.4
RING, POCKET, OPENING, LIP = 25.6, 20.0, 14.5, 0.5   # seat of impeller_base_2
HOOK, HOOK_WIDTH, HOOK_Z = 6.6, 4.0, 3.0       # hooks for the battery band

# suction plate
WIDTH, REAR, SHOULDER, TIP = 44.0, -27.5, 20.0, 23.0
SKIN, HEIGHT, RIM = 0.8, 2.0, 1.2
INLET = 17.0
CLEAR, HEAD, PAD = 3.4, 6.4, 9.0               # M3 countersunk


def turned(part, angle):
    return part.rotate((0, 0, 0), (0, 0, 1), angle)


def make_leg(hook):
    side = [(LEG_IN - 1.5, TOP - PLATE), (LEG_IN, TOP - PLATE - 1.5), (LEG_IN, 0), (CIRCLE + 2.5, 0),
            (CIRCLE + 2.5, BOSS_HEIGHT), (LEG_OUT, TOP - PLATE), (LEG_OUT, TOP), (LEG_IN - 1.5, TOP)]
    leg = cq.Workplane("XZ").polyline(side).close().extrude(LEG_WIDTH / 2, both=True)
    boss = (cq.Workplane("XY").center(CIRCLE, 0).circle(BOSS / 2).extrude(BOSS_HEIGHT)
            .faces(">Z").workplane().circle(BOSS / 2).workplane(offset=3.4).circle(0.3).loft())
    if hook:
        side = [(0, HOOK_Z), (HOOK, HOOK_Z), (HOOK, HOOK_Z + 1.5), (HOOK - 5, HOOK_Z + 6.5), (0, HOOK_Z + 6.5)]
        bar = cq.Workplane("XZ").polyline(side).close().extrude(HOOK_WIDTH / 2, both=True)
        boss = boss.union(turned(bar, hook).translate((CIRCLE, 0, 0)))
    inside = cq.Workplane("XY").box(LEG_IN, 40, TOP - PLATE - 1.5, centered=(False, True, False))
    hole = cq.Workplane("XY").center(CIRCLE, 0).circle(TAP / 2).extrude(TAP_DEPTH)
    return leg.union(boss.cut(inside)).cut(hole)


def make_holder():
    """Fan holder. Legs on the x and y axes, turn it by 45 degrees to put it on the board."""
    plate = cq.Workplane("XY").workplane(offset=TOP - PLATE).circle(RING / 2).extrude(PLATE)
    for size in ((2 * LEG_OUT, LEG_WIDTH), (LEG_WIDTH, 2 * LEG_OUT)):
        plate = plate.union(cq.Workplane("XY").workplane(offset=TOP - PLATE).rect(*size).extrude(PLATE))
    corners = cq.selectors.BoxSelector((-15, -15, 0), (15, 15, 20))
    plate = plate.edges("|Z").edges(corners).fillet(5)
    for angle, hook in ((0, 0), (90, 0), (180, 45), (270, -45)):
        plate = plate.union(turned(make_leg(hook), angle))
    pocket = cq.Workplane("XY").workplane(offset=TOP - PLATE).circle(POCKET / 2).extrude(PLATE - LIP)
    return plate.cut(pocket).cut(cq.Workplane("XY").circle(OPENING / 2).extrude(TOP))


def make_suction_plate():
    """Plate under the board. The rim is as low as the screw heads and closes the gap to the track."""
    half = WIDTH / 2
    outline = (cq.Workplane("XY").workplane(offset=-PCB)
               .polyline([(-half, REAR), (half, REAR), (half, SHOULDER), (0, TIP), (-half, SHOULDER)]).close())
    solid = outline.extrude(-HEIGHT).edges("|Z").edges("<Y or >X or <X").fillet(3)
    room = solid.faces("<Z").wires().toPending().workplane().offset2D(-RIM).extrude(-(HEIGHT - SKIN), combine=False)
    plate = solid.cut(room)
    at = [(x * CIRCLE / 2 ** 0.5, y * CIRCLE / 2 ** 0.5) for x in (-1, 1) for y in (-1, 1)]
    plate = plate.union(cq.Workplane("XY").workplane(offset=-PCB).pushPoints(at).circle(PAD / 2).extrude(-HEIGHT))
    for x, y in at:         # tie each boss to the rim
        plate = plate.union(cq.Workplane("XY").workplane(offset=-PCB)
                            .rect(half - abs(x), 5).extrude(-HEIGHT).translate(((x + (half if x > 0 else -half)) / 2, y, 0)))
    plate = (plate.faces("<Z").workplane(origin=(0, 0, -PCB - HEIGHT)).pushPoints([(x, -y) for x, y in at])
             .cskHole(CLEAR, HEAD, 90))
    return plate.cut(cq.Workplane("XY").workplane(offset=-PCB).circle(INLET / 2).extrude(-HEIGHT))


if __name__ == "__main__":
    here = Path(__file__).resolve().parent
    holder, plate = make_holder(), make_suction_plate()
    # print the plate with the board side down
    for name, part in (("impeller_base_1", holder), ("suction_base", plate.rotate((0, 0, 0), (0, 1, 0), 180).translate((0, 0, -PCB)))):
        solid = part.val() if part.solids().size() == 1 else None
        assert solid is not None and solid.isValid(), name
        cq.exporters.export(part, str(here / f"{name}.step"))
        cq.exporters.export(part, str(here.parent / "parts" / f"{name}.stl"), tolerance=0.02, angularTolerance=0.15)
        box = part.val().BoundingBox()
        print(f"{name}: {box.xlen:.1f} x {box.ylen:.1f} x {box.zlen:.1f} mm, {part.val().Volume() * 1.24e-3:.1f} g in PLA")
