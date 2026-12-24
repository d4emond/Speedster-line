"""Printed sensor arm (CadQuery, all sizes in mm).

The arm holds the QTR-8A in front of the main board. Print two, they are the same.
The holes are in the same places as on the PCB version in PCB/sensor_arm. This one is
3 mm thick instead of 1.6 mm, because plastic bends more easily than a circuit board.
Run it to write the STEP file here and the STL file to ../parts.
"""
from pathlib import Path

import cadquery as cq

LENGTH, WIDTH, THICKNESS = 98.0, 7.0, 3.0
CORNER = 3.0                 # radius at both ends
HOLE = 2.4                   # M2, a little wider because printed holes get smaller

# distances from the sensor end
SENSOR_HOLES = [5.25 + 5 * i for i in range(10)]
BOARD_HOLES = [87.2, 94.25]  # 7.05 apart, like the holes in the main board


def make_arm():
    arm = (cq.Workplane("XY").box(LENGTH, WIDTH, THICKNESS, centered=(False, True, False))
           .edges("|Z").fillet(CORNER))
    return (arm.faces(">Z").workplane(origin=(0, 0, THICKNESS))
            .pushPoints([(x, 0) for x in SENSOR_HOLES + BOARD_HOLES]).hole(HOLE))


if __name__ == "__main__":
    here = Path(__file__).resolve().parent
    arm = make_arm()
    assert arm.solids().size() == 1 and arm.val().isValid()
    cq.exporters.export(arm, str(here / "sensor_arm.step"))
    cq.exporters.export(arm, str(here.parent / "parts" / "sensor_arm.stl"), tolerance=0.02, angularTolerance=0.2)
    box = arm.val().BoundingBox()
    print(f"sensor_arm: {box.xlen:.1f} x {box.ylen:.1f} x {box.zlen:.1f} mm, {arm.val().Volume() * 1.24e-3:.1f} g in PLA")
