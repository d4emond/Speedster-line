# Butterfly and Fire

Speedster-line: a fast line follower robot with an Arduino Nano, a QTR-8A line sensor, two Pololu motors and a suction fan. Made by **D43m0nd**.

<p align="center">
  <img src="images/robot.png" alt="Butterfly and Fire, the line follower robot" width="100%">
</p>

[3D model](#3d-model) · [Order the board](#order-the-board) · [Parts](#parts) · [Soldering](#soldering) · [First power-on](#first-power-on) · [3D printed parts](#3d-printed-parts) · [Sensor arms](#sensor-arms) · [Suction fan](#suction-fan) · [Code](#upload-the-code) · [Drive](#drive)

## 3D model

Drag the model with the mouse to rotate it and use the wheel to zoom.

```stl
solid Butterfly_and_Fire
facet normal 0 0 1
outer loop
vertex -33.4 11.7 1.9
vertex -37 11.7 1.9
vertex -37 11.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 11.7 1.9
vertex -37 11.2 1.9
vertex -33.4 11.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 11.2 1.9
vertex -36.5 13 1.9
vertex -37.1 13 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 11.2 1.9
vertex -37.1 13 1.9
vertex -37.1 11.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.7 12.4 1.9
vertex -35.7 13.5 1.9
vertex -36.1 13.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.7 12.4 1.9
vertex -36.1 13.9 1.9
vertex -37.1 12.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.2 13.3 1.9
vertex -34.2 13.3 1.9
vertex -34.2 13.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.2 13.3 1.9
vertex -34.2 13.8 1.9
vertex -36.2 13.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.7 13.5 1.9
vertex -33.7 12.4 1.9
vertex -33.3 12.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.7 13.5 1.9
vertex -33.3 12.8 1.9
vertex -34.3 13.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 13 1.9
vertex -33.9 11.2 1.9
vertex -33.3 11.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 13 1.9
vertex -33.3 11.2 1.9
vertex -33.3 13 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 16.5 1.9
vertex -37 16.5 1.9
vertex -37 16 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 16.5 1.9
vertex -37 16 1.9
vertex -33.4 16 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37.1 16.1 1.9
vertex -34.6 14.3 1.9
vertex -34.3 14.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37.1 16.1 1.9
vertex -34.3 14.7 1.9
vertex -36.8 16.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.3 14.4 1.9
vertex -34.3 17 1.9
vertex -34.9 17 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.3 14.4 1.9
vertex -34.9 17 1.9
vertex -34.9 14.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 17.6 1.9
vertex -36.5 20.2 1.9
vertex -37.1 20.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 17.6 1.9
vertex -37.1 20.2 1.9
vertex -37.1 17.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37.1 19.9 1.9
vertex -35.6 18.6 1.9
vertex -35.2 19 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37.1 19.9 1.9
vertex -35.2 19 1.9
vertex -36.8 20.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.2 18.7 1.9
vertex -35.2 19.6 1.9
vertex -35.8 19.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.2 18.7 1.9
vertex -35.8 19.6 1.9
vertex -35.8 18.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 19.1 1.9
vertex -34.7 19.9 1.9
vertex -35.1 20.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 19.1 1.9
vertex -35.1 20.3 1.9
vertex -35.8 19.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.2 19.7 1.9
vertex -33.9 19.7 1.9
vertex -33.9 20.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.2 19.7 1.9
vertex -33.9 20.2 1.9
vertex -35.2 20.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.5 19.9 1.9
vertex -33.7 19.1 1.9
vertex -33.3 19.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.5 19.9 1.9
vertex -33.3 19.5 1.9
vertex -34.1 20.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 19.6 1.9
vertex -33.9 18.2 1.9
vertex -33.3 18.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 19.6 1.9
vertex -33.3 18.2 1.9
vertex -33.3 19.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.7 18.7 1.9
vertex -34.5 17.9 1.9
vertex -34.1 17.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.7 18.7 1.9
vertex -34.1 17.5 1.9
vertex -33.3 18.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 21.3 1.9
vertex -35.9 21.3 1.9
vertex -35.9 20.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 21.3 1.9
vertex -35.9 20.8 1.9
vertex -33.4 20.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35 21.1 1.9
vertex -35.7 21.8 1.9
vertex -36.1 21.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35 21.1 1.9
vertex -36.1 21.4 1.9
vertex -35.4 20.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 21.3 1.9
vertex -35.5 22 1.9
vertex -36 22 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 21.3 1.9
vertex -36 22 1.9
vertex -36 21.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 21.5 1.9
vertex -35 22 1.9
vertex -35.4 22.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 21.5 1.9
vertex -35.4 22.4 1.9
vertex -36.1 21.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 21.8 1.9
vertex -33.4 21.8 1.9
vertex -33.4 22.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 21.8 1.9
vertex -33.4 22.4 1.9
vertex -35.5 22.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35 22.2 1.9
vertex -35.7 22.8 1.9
vertex -36.1 22.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35 22.2 1.9
vertex -36.1 22.4 1.9
vertex -35.4 21.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 22.3 1.9
vertex -35.5 22.9 1.9
vertex -36 22.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 22.3 1.9
vertex -36 22.9 1.9
vertex -36 22.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 22.4 1.9
vertex -35 23.1 1.9
vertex -35.4 23.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 22.4 1.9
vertex -35.4 23.5 1.9
vertex -36.1 22.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 22.9 1.9
vertex -33.4 22.9 1.9
vertex -33.4 23.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 22.9 1.9
vertex -33.4 23.4 1.9
vertex -35.5 23.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.7 25.1 1.9
vertex -34.5 24.3 1.9
vertex -34.1 23.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.7 25.1 1.9
vertex -34.1 23.9 1.9
vertex -33.3 24.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 24.5 1.9
vertex -36.5 24.5 1.9
vertex -36.5 24 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 24.5 1.9
vertex -36.5 24 1.9
vertex -33.9 24 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.9 24.3 1.9
vertex -36.7 25.1 1.9
vertex -37.1 24.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.9 24.3 1.9
vertex -37.1 24.7 1.9
vertex -36.3 23.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 24.6 1.9
vertex -36.5 26 1.9
vertex -37.1 26 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 24.6 1.9
vertex -37.1 26 1.9
vertex -37.1 24.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.7 25.5 1.9
vertex -35.9 26.3 1.9
vertex -36.3 26.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.7 25.5 1.9
vertex -36.3 26.7 1.9
vertex -37.1 25.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 26.1 1.9
vertex -33.9 26.1 1.9
vertex -33.9 26.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.5 26.1 1.9
vertex -33.9 26.6 1.9
vertex -36.5 26.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.5 26.3 1.9
vertex -33.7 25.5 1.9
vertex -33.3 25.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.5 26.3 1.9
vertex -33.3 25.9 1.9
vertex -34.1 26.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 26 1.9
vertex -33.9 24.6 1.9
vertex -33.3 24.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 26 1.9
vertex -33.3 24.6 1.9
vertex -33.3 26 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 27.8 1.9
vertex -35.9 27.8 1.9
vertex -35.9 27.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.4 27.8 1.9
vertex -35.9 27.3 1.9
vertex -33.4 27.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.8 27.6 1.9
vertex -35.7 28.5 1.9
vertex -36.1 28.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.8 27.6 1.9
vertex -36.1 28.1 1.9
vertex -35.2 27.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 28 1.9
vertex -35.5 29.1 1.9
vertex -36 29.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 28 1.9
vertex -36 29.1 1.9
vertex -36 28 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 28.6 1.9
vertex -34.9 29.4 1.9
vertex -35.3 29.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 28.6 1.9
vertex -35.3 29.8 1.9
vertex -36.1 29 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.4 29.2 1.9
vertex -33.4 29.2 1.9
vertex -33.4 29.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.4 29.2 1.9
vertex -33.4 29.7 1.9
vertex -35.4 29.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37 32.4 1.9
vertex -33.4 32.4 1.9
vertex -33.4 32.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37 32.4 1.9
vertex -33.4 32.9 1.9
vertex -37 32.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 32.8 1.9
vertex -33.9 31.1 1.9
vertex -33.3 31.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 32.8 1.9
vertex -33.3 31.1 1.9
vertex -33.3 32.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.7 31.6 1.9
vertex -34.5 30.8 1.9
vertex -34.1 30.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.7 31.6 1.9
vertex -34.1 30.4 1.9
vertex -33.3 31.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 31 1.9
vertex -35.4 31 1.9
vertex -35.4 30.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.9 31 1.9
vertex -35.4 30.5 1.9
vertex -33.9 30.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.9 30.8 1.9
vertex -35.7 31.6 1.9
vertex -36.1 31.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.9 30.8 1.9
vertex -36.1 31.2 1.9
vertex -35.3 30.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 31.1 1.9
vertex -35.5 32.8 1.9
vertex -36 32.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.5 31.1 1.9
vertex -36 32.8 1.9
vertex -36 31.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.9 1.9 3.2
vertex -34 4 3.2
vertex -36.4 4 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 4 1.6
vertex -34 4 1.6
vertex -32.9 1.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.9 1.9 3.2
vertex -36.4 4 3.2
vertex -37.5 1.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.5 1.9 1.6
vertex -36.4 4 1.6
vertex -32.9 1.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34 -0.1 3.2
vertex -32.9 1.9 3.2
vertex -37.5 1.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.5 1.9 1.6
vertex -32.9 1.9 1.6
vertex -34 -0.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34 -0.1 3.2
vertex -37.5 1.9 3.2
vertex -36.4 -0.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 -0.1 1.6
vertex -37.5 1.9 1.6
vertex -34 -0.1 1.6
endloop
endfacet
facet normal 0.89 0.46 0
outer loop
vertex -32.9 1.9 1.6
vertex -34 4 1.6
vertex -34 4 3.2
endloop
endfacet
facet normal 0.89 0.46 0
outer loop
vertex -32.9 1.9 1.6
vertex -34 4 3.2
vertex -32.9 1.9 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34 4 1.6
vertex -36.4 4 1.6
vertex -36.4 4 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34 4 1.6
vertex -36.4 4 3.2
vertex -34 4 3.2
endloop
endfacet
facet normal -0.89 0.46 0
outer loop
vertex -36.4 4 1.6
vertex -37.5 1.9 1.6
vertex -37.5 1.9 3.2
endloop
endfacet
facet normal -0.89 0.46 0
outer loop
vertex -36.4 4 1.6
vertex -37.5 1.9 3.2
vertex -36.4 4 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -37.5 1.9 1.6
vertex -36.4 -0.1 1.6
vertex -36.4 -0.1 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -37.5 1.9 1.6
vertex -36.4 -0.1 3.2
vertex -37.5 1.9 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -36.4 -0.1 1.6
vertex -34 -0.1 1.6
vertex -34 -0.1 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -36.4 -0.1 1.6
vertex -34 -0.1 3.2
vertex -36.4 -0.1 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -34 -0.1 1.6
vertex -32.9 1.9 1.6
vertex -32.9 1.9 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -34 -0.1 1.6
vertex -32.9 1.9 3.2
vertex -34 -0.1 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.9 -5.1 3.2
vertex -34 -3.1 3.2
vertex -36.4 -3.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 -3.1 1.6
vertex -34 -3.1 1.6
vertex -32.9 -5.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.9 -5.1 3.2
vertex -36.4 -3.1 3.2
vertex -37.5 -5.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.5 -5.1 1.6
vertex -36.4 -3.1 1.6
vertex -32.9 -5.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34 -7.1 3.2
vertex -32.9 -5.1 3.2
vertex -37.5 -5.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.5 -5.1 1.6
vertex -32.9 -5.1 1.6
vertex -34 -7.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34 -7.1 3.2
vertex -37.5 -5.1 3.2
vertex -36.4 -7.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 -7.1 1.6
vertex -37.5 -5.1 1.6
vertex -34 -7.1 1.6
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -32.9 -5.1 1.6
vertex -34 -3.1 1.6
vertex -34 -3.1 3.2
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -32.9 -5.1 1.6
vertex -34 -3.1 3.2
vertex -32.9 -5.1 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34 -3.1 1.6
vertex -36.4 -3.1 1.6
vertex -36.4 -3.1 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34 -3.1 1.6
vertex -36.4 -3.1 3.2
vertex -34 -3.1 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -36.4 -3.1 1.6
vertex -37.5 -5.1 1.6
vertex -37.5 -5.1 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -36.4 -3.1 1.6
vertex -37.5 -5.1 3.2
vertex -36.4 -3.1 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -37.5 -5.1 1.6
vertex -36.4 -7.1 1.6
vertex -36.4 -7.1 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -37.5 -5.1 1.6
vertex -36.4 -7.1 3.2
vertex -37.5 -5.1 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -36.4 -7.1 1.6
vertex -34 -7.1 1.6
vertex -34 -7.1 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -36.4 -7.1 1.6
vertex -34 -7.1 3.2
vertex -36.4 -7.1 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -34 -7.1 1.6
vertex -32.9 -5.1 1.6
vertex -32.9 -5.1 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -34 -7.1 1.6
vertex -32.9 -5.1 3.2
vertex -34 -7.1 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.9 78.9 3.2
vertex -34 80.9 3.2
vertex -36.4 80.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 80.9 1.6
vertex -34 80.9 1.6
vertex -32.9 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.9 78.9 3.2
vertex -36.4 80.9 3.2
vertex -37.5 78.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.5 78.9 1.6
vertex -36.4 80.9 1.6
vertex -32.9 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34 76.9 3.2
vertex -32.9 78.9 3.2
vertex -37.5 78.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.5 78.9 1.6
vertex -32.9 78.9 1.6
vertex -34 76.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34 76.9 3.2
vertex -37.5 78.9 3.2
vertex -36.4 76.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 76.9 1.6
vertex -37.5 78.9 1.6
vertex -34 76.9 1.6
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -32.9 78.9 1.6
vertex -34 80.9 1.6
vertex -34 80.9 3.2
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -32.9 78.9 1.6
vertex -34 80.9 3.2
vertex -32.9 78.9 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34 80.9 1.6
vertex -36.4 80.9 1.6
vertex -36.4 80.9 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34 80.9 1.6
vertex -36.4 80.9 3.2
vertex -34 80.9 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -36.4 80.9 1.6
vertex -37.5 78.9 1.6
vertex -37.5 78.9 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -36.4 80.9 1.6
vertex -37.5 78.9 3.2
vertex -36.4 80.9 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -37.5 78.9 1.6
vertex -36.4 76.9 1.6
vertex -36.4 76.9 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -37.5 78.9 1.6
vertex -36.4 76.9 3.2
vertex -37.5 78.9 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -36.4 76.9 1.6
vertex -34 76.9 1.6
vertex -34 76.9 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -36.4 76.9 1.6
vertex -34 76.9 3.2
vertex -36.4 76.9 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -34 76.9 1.6
vertex -32.9 78.9 1.6
vertex -32.9 78.9 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -34 76.9 1.6
vertex -32.9 78.9 3.2
vertex -34 76.9 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 32.5 1.9
vertex 37 32.5 1.9
vertex 37 33 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 32.5 1.9
vertex 37 33 1.9
vertex 33.4 33 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 33 1.9
vertex 36.5 31.2 1.9
vertex 37.1 31.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 33 1.9
vertex 37.1 31.2 1.9
vertex 37.1 33 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.7 31.8 1.9
vertex 35.7 30.7 1.9
vertex 36.1 30.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.7 31.8 1.9
vertex 36.1 30.3 1.9
vertex 37.1 31.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.2 30.9 1.9
vertex 34.2 30.9 1.9
vertex 34.2 30.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.2 30.9 1.9
vertex 34.2 30.4 1.9
vertex 36.2 30.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.7 30.7 1.9
vertex 33.7 31.8 1.9
vertex 33.3 31.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.7 30.7 1.9
vertex 33.3 31.4 1.9
vertex 34.3 30.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 31.2 1.9
vertex 33.9 33 1.9
vertex 33.3 33 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 31.2 1.9
vertex 33.3 33 1.9
vertex 33.3 31.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 27.7 1.9
vertex 37 27.7 1.9
vertex 37 28.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 27.7 1.9
vertex 37 28.2 1.9
vertex 33.4 28.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.1 28.1 1.9
vertex 34.6 29.9 1.9
vertex 34.3 29.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.1 28.1 1.9
vertex 34.3 29.5 1.9
vertex 36.8 27.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.3 29.8 1.9
vertex 34.3 27.2 1.9
vertex 34.9 27.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.3 29.8 1.9
vertex 34.9 27.2 1.9
vertex 34.9 29.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 26.6 1.9
vertex 36.5 24 1.9
vertex 37.1 24 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 26.6 1.9
vertex 37.1 24 1.9
vertex 37.1 26.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.1 24.3 1.9
vertex 35.6 25.6 1.9
vertex 35.2 25.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.1 24.3 1.9
vertex 35.2 25.2 1.9
vertex 36.8 23.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.2 25.5 1.9
vertex 35.2 24.6 1.9
vertex 35.8 24.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.2 25.5 1.9
vertex 35.8 24.6 1.9
vertex 35.8 25.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 25.1 1.9
vertex 34.7 24.3 1.9
vertex 35.1 23.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 25.1 1.9
vertex 35.1 23.9 1.9
vertex 35.8 24.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.2 24.5 1.9
vertex 33.9 24.5 1.9
vertex 33.9 24 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.2 24.5 1.9
vertex 33.9 24 1.9
vertex 35.2 24 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.5 24.3 1.9
vertex 33.7 25.1 1.9
vertex 33.3 24.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.5 24.3 1.9
vertex 33.3 24.7 1.9
vertex 34.1 23.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 24.6 1.9
vertex 33.9 26 1.9
vertex 33.3 26 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 24.6 1.9
vertex 33.3 26 1.9
vertex 33.3 24.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.7 25.5 1.9
vertex 34.5 26.3 1.9
vertex 34.1 26.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.7 25.5 1.9
vertex 34.1 26.7 1.9
vertex 33.3 25.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 22.9 1.9
vertex 35.9 22.9 1.9
vertex 35.9 23.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 22.9 1.9
vertex 35.9 23.4 1.9
vertex 33.4 23.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35 23.1 1.9
vertex 35.7 22.4 1.9
vertex 36.1 22.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35 23.1 1.9
vertex 36.1 22.8 1.9
vertex 35.4 23.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 22.9 1.9
vertex 35.5 22.2 1.9
vertex 36 22.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 22.9 1.9
vertex 36 22.2 1.9
vertex 36 22.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 22.7 1.9
vertex 35 22.2 1.9
vertex 35.4 21.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 22.7 1.9
vertex 35.4 21.8 1.9
vertex 36.1 22.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 22.4 1.9
vertex 33.4 22.4 1.9
vertex 33.4 21.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 22.4 1.9
vertex 33.4 21.8 1.9
vertex 35.5 21.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35 22 1.9
vertex 35.7 21.4 1.9
vertex 36.1 21.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35 22 1.9
vertex 36.1 21.8 1.9
vertex 35.4 22.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 21.9 1.9
vertex 35.5 21.3 1.9
vertex 36 21.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 21.9 1.9
vertex 36 21.3 1.9
vertex 36 21.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 21.8 1.9
vertex 35 21.1 1.9
vertex 35.4 20.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 21.8 1.9
vertex 35.4 20.7 1.9
vertex 36.1 21.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 21.3 1.9
vertex 33.4 21.3 1.9
vertex 33.4 20.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 21.3 1.9
vertex 33.4 20.8 1.9
vertex 35.5 20.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.7 19.1 1.9
vertex 34.5 19.9 1.9
vertex 34.1 20.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.7 19.1 1.9
vertex 34.1 20.3 1.9
vertex 33.3 19.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 19.7 1.9
vertex 36.5 19.7 1.9
vertex 36.5 20.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 19.7 1.9
vertex 36.5 20.2 1.9
vertex 33.9 20.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.9 19.9 1.9
vertex 36.7 19.1 1.9
vertex 37.1 19.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.9 19.9 1.9
vertex 37.1 19.5 1.9
vertex 36.3 20.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 19.6 1.9
vertex 36.5 18.2 1.9
vertex 37.1 18.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 19.6 1.9
vertex 37.1 18.2 1.9
vertex 37.1 19.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.7 18.7 1.9
vertex 35.9 17.9 1.9
vertex 36.3 17.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.7 18.7 1.9
vertex 36.3 17.5 1.9
vertex 37.1 18.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 18.1 1.9
vertex 33.9 18.1 1.9
vertex 33.9 17.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 18.1 1.9
vertex 33.9 17.6 1.9
vertex 36.5 17.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.5 17.9 1.9
vertex 33.7 18.7 1.9
vertex 33.3 18.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.5 17.9 1.9
vertex 33.3 18.3 1.9
vertex 34.1 17.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 18.2 1.9
vertex 33.9 19.6 1.9
vertex 33.3 19.6 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 18.2 1.9
vertex 33.3 19.6 1.9
vertex 33.3 18.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 16.4 1.9
vertex 35.9 16.4 1.9
vertex 35.9 16.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.4 16.4 1.9
vertex 35.9 16.9 1.9
vertex 33.4 16.9 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.8 16.6 1.9
vertex 35.7 15.7 1.9
vertex 36.1 16.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.8 16.6 1.9
vertex 36.1 16.1 1.9
vertex 35.2 17 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 16.2 1.9
vertex 35.5 15.1 1.9
vertex 36 15.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 16.2 1.9
vertex 36 15.1 1.9
vertex 36 16.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 15.6 1.9
vertex 34.9 14.8 1.9
vertex 35.3 14.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 15.6 1.9
vertex 35.3 14.4 1.9
vertex 36.1 15.2 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.4 15 1.9
vertex 33.4 15 1.9
vertex 33.4 14.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.4 15 1.9
vertex 33.4 14.5 1.9
vertex 35.4 14.5 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37 11.8 1.9
vertex 33.4 11.8 1.9
vertex 33.4 11.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37 11.8 1.9
vertex 33.4 11.3 1.9
vertex 37 11.3 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 11.4 1.9
vertex 33.9 13.1 1.9
vertex 33.3 13.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 11.4 1.9
vertex 33.3 13.1 1.9
vertex 33.3 11.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.7 12.6 1.9
vertex 34.5 13.4 1.9
vertex 34.1 13.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.7 12.6 1.9
vertex 34.1 13.8 1.9
vertex 33.3 13 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 13.2 1.9
vertex 35.4 13.2 1.9
vertex 35.4 13.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.9 13.2 1.9
vertex 35.4 13.7 1.9
vertex 33.9 13.7 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.9 13.4 1.9
vertex 35.7 12.6 1.9
vertex 36.1 13 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.9 13.4 1.9
vertex 36.1 13 1.9
vertex 35.3 13.8 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 13.1 1.9
vertex 35.5 11.4 1.9
vertex 36 11.4 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.5 13.1 1.9
vertex 36 11.4 1.9
vertex 36 13.1 1.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.5 1.9 3.2
vertex 36.4 4 3.2
vertex 34 4 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 4 1.6
vertex 36.4 4 1.6
vertex 37.5 1.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.5 1.9 3.2
vertex 34 4 3.2
vertex 32.9 1.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 32.9 1.9 1.6
vertex 34 4 1.6
vertex 37.5 1.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 -0.1 3.2
vertex 37.5 1.9 3.2
vertex 32.9 1.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 32.9 1.9 1.6
vertex 37.5 1.9 1.6
vertex 36.4 -0.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 -0.1 3.2
vertex 32.9 1.9 3.2
vertex 34 -0.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 -0.1 1.6
vertex 32.9 1.9 1.6
vertex 36.4 -0.1 1.6
endloop
endfacet
facet normal 0.89 0.46 0
outer loop
vertex 37.5 1.9 1.6
vertex 36.4 4 1.6
vertex 36.4 4 3.2
endloop
endfacet
facet normal 0.89 0.46 0
outer loop
vertex 37.5 1.9 1.6
vertex 36.4 4 3.2
vertex 37.5 1.9 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 36.4 4 1.6
vertex 34 4 1.6
vertex 34 4 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 36.4 4 1.6
vertex 34 4 3.2
vertex 36.4 4 3.2
endloop
endfacet
facet normal -0.89 0.46 0
outer loop
vertex 34 4 1.6
vertex 32.9 1.9 1.6
vertex 32.9 1.9 3.2
endloop
endfacet
facet normal -0.89 0.46 0
outer loop
vertex 34 4 1.6
vertex 32.9 1.9 3.2
vertex 34 4 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 32.9 1.9 1.6
vertex 34 -0.1 1.6
vertex 34 -0.1 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 32.9 1.9 1.6
vertex 34 -0.1 3.2
vertex 32.9 1.9 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 34 -0.1 1.6
vertex 36.4 -0.1 1.6
vertex 36.4 -0.1 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 34 -0.1 1.6
vertex 36.4 -0.1 3.2
vertex 34 -0.1 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 36.4 -0.1 1.6
vertex 37.5 1.9 1.6
vertex 37.5 1.9 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 36.4 -0.1 1.6
vertex 37.5 1.9 3.2
vertex 36.4 -0.1 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.5 -5.1 3.2
vertex 36.4 -3.1 3.2
vertex 34 -3.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 -3.1 1.6
vertex 36.4 -3.1 1.6
vertex 37.5 -5.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.5 -5.1 3.2
vertex 34 -3.1 3.2
vertex 32.9 -5.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 32.9 -5.1 1.6
vertex 34 -3.1 1.6
vertex 37.5 -5.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 -7.1 3.2
vertex 37.5 -5.1 3.2
vertex 32.9 -5.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 32.9 -5.1 1.6
vertex 37.5 -5.1 1.6
vertex 36.4 -7.1 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 -7.1 3.2
vertex 32.9 -5.1 3.2
vertex 34 -7.1 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 -7.1 1.6
vertex 32.9 -5.1 1.6
vertex 36.4 -7.1 1.6
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 37.5 -5.1 1.6
vertex 36.4 -3.1 1.6
vertex 36.4 -3.1 3.2
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 37.5 -5.1 1.6
vertex 36.4 -3.1 3.2
vertex 37.5 -5.1 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 36.4 -3.1 1.6
vertex 34 -3.1 1.6
vertex 34 -3.1 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 36.4 -3.1 1.6
vertex 34 -3.1 3.2
vertex 36.4 -3.1 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 34 -3.1 1.6
vertex 32.9 -5.1 1.6
vertex 32.9 -5.1 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 34 -3.1 1.6
vertex 32.9 -5.1 3.2
vertex 34 -3.1 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 32.9 -5.1 1.6
vertex 34 -7.1 1.6
vertex 34 -7.1 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 32.9 -5.1 1.6
vertex 34 -7.1 3.2
vertex 32.9 -5.1 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 34 -7.1 1.6
vertex 36.4 -7.1 1.6
vertex 36.4 -7.1 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 34 -7.1 1.6
vertex 36.4 -7.1 3.2
vertex 34 -7.1 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 36.4 -7.1 1.6
vertex 37.5 -5.1 1.6
vertex 37.5 -5.1 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 36.4 -7.1 1.6
vertex 37.5 -5.1 3.2
vertex 36.4 -7.1 3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.5 78.9 3.2
vertex 36.4 80.9 3.2
vertex 34 80.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 80.9 1.6
vertex 36.4 80.9 1.6
vertex 37.5 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.5 78.9 3.2
vertex 34 80.9 3.2
vertex 32.9 78.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 32.9 78.9 1.6
vertex 34 80.9 1.6
vertex 37.5 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 76.9 3.2
vertex 37.5 78.9 3.2
vertex 32.9 78.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 32.9 78.9 1.6
vertex 37.5 78.9 1.6
vertex 36.4 76.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 76.9 3.2
vertex 32.9 78.9 3.2
vertex 34 76.9 3.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 76.9 1.6
vertex 32.9 78.9 1.6
vertex 36.4 76.9 1.6
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 37.5 78.9 1.6
vertex 36.4 80.9 1.6
vertex 36.4 80.9 3.2
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 37.5 78.9 1.6
vertex 36.4 80.9 3.2
vertex 37.5 78.9 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 36.4 80.9 1.6
vertex 34 80.9 1.6
vertex 34 80.9 3.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 36.4 80.9 1.6
vertex 34 80.9 3.2
vertex 36.4 80.9 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 34 80.9 1.6
vertex 32.9 78.9 1.6
vertex 32.9 78.9 3.2
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 34 80.9 1.6
vertex 32.9 78.9 3.2
vertex 34 80.9 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 32.9 78.9 1.6
vertex 34 76.9 1.6
vertex 34 76.9 3.2
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 32.9 78.9 1.6
vertex 34 76.9 3.2
vertex 32.9 78.9 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 34 76.9 1.6
vertex 36.4 76.9 1.6
vertex 36.4 76.9 3.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 34 76.9 1.6
vertex 36.4 76.9 3.2
vertex 34 76.9 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 36.4 76.9 1.6
vertex 37.5 78.9 1.6
vertex 37.5 78.9 3.2
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 36.4 76.9 1.6
vertex 37.5 78.9 3.2
vertex 36.4 76.9 3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37.6 75.8 -1.7
vertex -37.6 75.8 -0.1
vertex -37.6 88.5 -0.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37.6 75.8 -1.7
vertex -37.6 88.5 -0.1
vertex -37.6 88.5 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -37.6 88.5 -1.7
vertex -37.6 88.5 -0.1
vertex 37.4 88.5 -0.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -37.6 88.5 -1.7
vertex 37.4 88.5 -0.1
vertex 37.4 88.5 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 37.4 88.5 -1.7
vertex 37.4 88.5 -0.1
vertex 37.4 75.8 -0.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 37.4 88.5 -1.7
vertex 37.4 75.8 -0.1
vertex 37.4 75.8 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 37.4 75.8 -1.7
vertex 37.4 75.8 -0.1
vertex -37.6 75.8 -0.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 37.4 75.8 -1.7
vertex -37.6 75.8 -0.1
vertex -37.6 75.8 -1.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.6 88.5 -1.7
vertex 37.4 88.5 -1.7
vertex 37.4 75.8 -1.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.6 88.5 -1.7
vertex 37.4 75.8 -1.7
vertex -37.6 75.8 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.4 88.5 -0.1
vertex -37.6 88.5 -0.1
vertex -37.6 75.8 -0.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.4 88.5 -0.1
vertex -37.6 75.8 -0.1
vertex 37.4 75.8 -0.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -35.2 84.4 -3.1
vertex -35.2 84.4 -1.7
vertex -35.2 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -35.2 84.4 -3.1
vertex -35.2 87.2 -1.7
vertex -35.2 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.2 87.2 -3.1
vertex -35.2 87.2 -1.7
vertex -31.6 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.2 87.2 -3.1
vertex -31.6 87.2 -1.7
vertex -31.6 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -31.6 87.2 -3.1
vertex -31.6 87.2 -1.7
vertex -31.6 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -31.6 87.2 -3.1
vertex -31.6 84.4 -1.7
vertex -31.6 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -31.6 84.4 -3.1
vertex -31.6 84.4 -1.7
vertex -35.2 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -31.6 84.4 -3.1
vertex -35.2 84.4 -1.7
vertex -35.2 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.2 87.2 -3.1
vertex -31.6 87.2 -3.1
vertex -31.6 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.2 87.2 -3.1
vertex -31.6 84.4 -3.1
vertex -35.2 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31.6 87.2 -1.7
vertex -35.2 87.2 -1.7
vertex -35.2 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31.6 87.2 -1.7
vertex -35.2 84.4 -1.7
vertex -31.6 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -25.7 84.4 -3.1
vertex -25.7 84.4 -1.7
vertex -25.7 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -25.7 84.4 -3.1
vertex -25.7 87.2 -1.7
vertex -25.7 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -25.7 87.2 -3.1
vertex -25.7 87.2 -1.7
vertex -22.1 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -25.7 87.2 -3.1
vertex -22.1 87.2 -1.7
vertex -22.1 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -22.1 87.2 -3.1
vertex -22.1 87.2 -1.7
vertex -22.1 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -22.1 87.2 -3.1
vertex -22.1 84.4 -1.7
vertex -22.1 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -22.1 84.4 -3.1
vertex -22.1 84.4 -1.7
vertex -25.7 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -22.1 84.4 -3.1
vertex -25.7 84.4 -1.7
vertex -25.7 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -25.7 87.2 -3.1
vertex -22.1 87.2 -3.1
vertex -22.1 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -25.7 87.2 -3.1
vertex -22.1 84.4 -3.1
vertex -25.7 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -22.1 87.2 -1.7
vertex -25.7 87.2 -1.7
vertex -25.7 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -22.1 87.2 -1.7
vertex -25.7 84.4 -1.7
vertex -22.1 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -16.2 84.4 -3.1
vertex -16.2 84.4 -1.7
vertex -16.2 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -16.2 84.4 -3.1
vertex -16.2 87.2 -1.7
vertex -16.2 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -16.2 87.2 -3.1
vertex -16.2 87.2 -1.7
vertex -12.6 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -16.2 87.2 -3.1
vertex -12.6 87.2 -1.7
vertex -12.6 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -12.6 87.2 -3.1
vertex -12.6 87.2 -1.7
vertex -12.6 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -12.6 87.2 -3.1
vertex -12.6 84.4 -1.7
vertex -12.6 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -12.6 84.4 -3.1
vertex -12.6 84.4 -1.7
vertex -16.2 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -12.6 84.4 -3.1
vertex -16.2 84.4 -1.7
vertex -16.2 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.2 87.2 -3.1
vertex -12.6 87.2 -3.1
vertex -12.6 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.2 87.2 -3.1
vertex -12.6 84.4 -3.1
vertex -16.2 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.6 87.2 -1.7
vertex -16.2 87.2 -1.7
vertex -16.2 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.6 87.2 -1.7
vertex -16.2 84.4 -1.7
vertex -12.6 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -6.7 84.4 -3.1
vertex -6.7 84.4 -1.7
vertex -6.7 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -6.7 84.4 -3.1
vertex -6.7 87.2 -1.7
vertex -6.7 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -6.7 87.2 -3.1
vertex -6.7 87.2 -1.7
vertex -3.1 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -6.7 87.2 -3.1
vertex -3.1 87.2 -1.7
vertex -3.1 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -3.1 87.2 -3.1
vertex -3.1 87.2 -1.7
vertex -3.1 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -3.1 87.2 -3.1
vertex -3.1 84.4 -1.7
vertex -3.1 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -3.1 84.4 -3.1
vertex -3.1 84.4 -1.7
vertex -6.7 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -3.1 84.4 -3.1
vertex -6.7 84.4 -1.7
vertex -6.7 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 87.2 -3.1
vertex -3.1 87.2 -3.1
vertex -3.1 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 87.2 -3.1
vertex -3.1 84.4 -3.1
vertex -6.7 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.1 87.2 -1.7
vertex -6.7 87.2 -1.7
vertex -6.7 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.1 87.2 -1.7
vertex -6.7 84.4 -1.7
vertex -3.1 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 2.9 84.4 -3.1
vertex 2.9 84.4 -1.7
vertex 2.9 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 2.9 84.4 -3.1
vertex 2.9 87.2 -1.7
vertex 2.9 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 2.9 87.2 -3.1
vertex 2.9 87.2 -1.7
vertex 6.5 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 2.9 87.2 -3.1
vertex 6.5 87.2 -1.7
vertex 6.5 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 6.5 87.2 -3.1
vertex 6.5 87.2 -1.7
vertex 6.5 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 6.5 87.2 -3.1
vertex 6.5 84.4 -1.7
vertex 6.5 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.5 84.4 -3.1
vertex 6.5 84.4 -1.7
vertex 2.9 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.5 84.4 -3.1
vertex 2.9 84.4 -1.7
vertex 2.9 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.9 87.2 -3.1
vertex 6.5 87.2 -3.1
vertex 6.5 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.9 87.2 -3.1
vertex 6.5 84.4 -3.1
vertex 2.9 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.5 87.2 -1.7
vertex 2.9 87.2 -1.7
vertex 2.9 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.5 87.2 -1.7
vertex 2.9 84.4 -1.7
vertex 6.5 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 12.4 84.4 -3.1
vertex 12.4 84.4 -1.7
vertex 12.4 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 12.4 84.4 -3.1
vertex 12.4 87.2 -1.7
vertex 12.4 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 12.4 87.2 -3.1
vertex 12.4 87.2 -1.7
vertex 16 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 12.4 87.2 -3.1
vertex 16 87.2 -1.7
vertex 16 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 16 87.2 -3.1
vertex 16 87.2 -1.7
vertex 16 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 16 87.2 -3.1
vertex 16 84.4 -1.7
vertex 16 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 16 84.4 -3.1
vertex 16 84.4 -1.7
vertex 12.4 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 16 84.4 -3.1
vertex 12.4 84.4 -1.7
vertex 12.4 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.4 87.2 -3.1
vertex 16 87.2 -3.1
vertex 16 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.4 87.2 -3.1
vertex 16 84.4 -3.1
vertex 12.4 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16 87.2 -1.7
vertex 12.4 87.2 -1.7
vertex 12.4 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16 87.2 -1.7
vertex 12.4 84.4 -1.7
vertex 16 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 21.9 84.4 -3.1
vertex 21.9 84.4 -1.7
vertex 21.9 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 21.9 84.4 -3.1
vertex 21.9 87.2 -1.7
vertex 21.9 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 21.9 87.2 -3.1
vertex 21.9 87.2 -1.7
vertex 25.5 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 21.9 87.2 -3.1
vertex 25.5 87.2 -1.7
vertex 25.5 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 25.5 87.2 -3.1
vertex 25.5 87.2 -1.7
vertex 25.5 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 25.5 87.2 -3.1
vertex 25.5 84.4 -1.7
vertex 25.5 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 25.5 84.4 -3.1
vertex 25.5 84.4 -1.7
vertex 21.9 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 25.5 84.4 -3.1
vertex 21.9 84.4 -1.7
vertex 21.9 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 21.9 87.2 -3.1
vertex 25.5 87.2 -3.1
vertex 25.5 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 21.9 87.2 -3.1
vertex 25.5 84.4 -3.1
vertex 21.9 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 25.5 87.2 -1.7
vertex 21.9 87.2 -1.7
vertex 21.9 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 25.5 87.2 -1.7
vertex 21.9 84.4 -1.7
vertex 25.5 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 31.4 84.4 -3.1
vertex 31.4 84.4 -1.7
vertex 31.4 87.2 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 31.4 84.4 -3.1
vertex 31.4 87.2 -1.7
vertex 31.4 87.2 -3.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 31.4 87.2 -3.1
vertex 31.4 87.2 -1.7
vertex 35 87.2 -1.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 31.4 87.2 -3.1
vertex 35 87.2 -1.7
vertex 35 87.2 -3.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 35 87.2 -3.1
vertex 35 87.2 -1.7
vertex 35 84.4 -1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 35 87.2 -3.1
vertex 35 84.4 -1.7
vertex 35 84.4 -3.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35 84.4 -3.1
vertex 35 84.4 -1.7
vertex 31.4 84.4 -1.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35 84.4 -3.1
vertex 31.4 84.4 -1.7
vertex 31.4 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.4 87.2 -3.1
vertex 35 87.2 -3.1
vertex 35 84.4 -3.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.4 87.2 -3.1
vertex 35 84.4 -3.1
vertex 31.4 84.4 -3.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35 87.2 -1.7
vertex 31.4 87.2 -1.7
vertex 31.4 84.4 -1.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35 87.2 -1.7
vertex 31.4 84.4 -1.7
vertex 35 84.4 -1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -10.2 79 0
vertex -10.2 79 2.5
vertex -10.2 81.4 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -10.2 79 0
vertex -10.2 81.4 2.5
vertex -10.2 81.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -10.2 81.4 0
vertex -10.2 81.4 2.5
vertex 17.6 81.4 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -10.2 81.4 0
vertex 17.6 81.4 2.5
vertex 17.6 81.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.6 81.4 0
vertex 17.6 81.4 2.5
vertex 17.6 79 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.6 81.4 0
vertex 17.6 79 2.5
vertex 17.6 79 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 17.6 79 0
vertex 17.6 79 2.5
vertex -10.2 79 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 17.6 79 0
vertex -10.2 79 2.5
vertex -10.2 79 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.2 81.4 0
vertex 17.6 81.4 0
vertex 17.6 79 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.2 81.4 0
vertex 17.6 79 0
vertex -10.2 79 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.6 81.4 2.5
vertex -10.2 81.4 2.5
vertex -10.2 79 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.6 81.4 2.5
vertex -10.2 79 2.5
vertex 17.6 79 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 10.2 3.3 2.5
vertex 10.2 3.3 16.5
vertex 10.2 5.8 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 10.2 3.3 2.5
vertex 10.2 5.8 16.5
vertex 10.2 5.8 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.2 5.8 2.5
vertex 10.2 5.8 16.5
vertex 19.2 5.8 16.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 10.2 5.8 2.5
vertex 19.2 5.8 16.5
vertex 19.2 5.8 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 19.2 5.8 2.5
vertex 19.2 5.8 16.5
vertex 19.2 3.3 16.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 19.2 5.8 2.5
vertex 19.2 3.3 16.5
vertex 19.2 3.3 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 19.2 3.3 2.5
vertex 19.2 3.3 16.5
vertex 10.2 3.3 16.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 19.2 3.3 2.5
vertex 10.2 3.3 16.5
vertex 10.2 3.3 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.2 5.8 2.5
vertex 19.2 5.8 2.5
vertex 19.2 3.3 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 10.2 5.8 2.5
vertex 19.2 3.3 2.5
vertex 10.2 3.3 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 19.2 5.8 16.5
vertex 10.2 5.8 16.5
vertex 10.2 3.3 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 19.2 5.8 16.5
vertex 10.2 3.3 16.5
vertex 19.2 3.3 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 11.9 79 2.5
vertex 11.9 79 16.5
vertex 11.9 81.4 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 11.9 79 2.5
vertex 11.9 81.4 16.5
vertex 11.9 81.4 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 11.9 81.4 2.5
vertex 11.9 81.4 16.5
vertex 20.9 81.4 16.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 11.9 81.4 2.5
vertex 20.9 81.4 16.5
vertex 20.9 81.4 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 20.9 81.4 2.5
vertex 20.9 81.4 16.5
vertex 20.9 79 16.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 20.9 81.4 2.5
vertex 20.9 79 16.5
vertex 20.9 79 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 20.9 79 2.5
vertex 20.9 79 16.5
vertex 11.9 79 16.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 20.9 79 2.5
vertex 11.9 79 16.5
vertex 11.9 79 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.9 81.4 2.5
vertex 20.9 81.4 2.5
vertex 20.9 79 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.9 81.4 2.5
vertex 20.9 79 2.5
vertex 11.9 79 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 20.9 81.4 16.5
vertex 11.9 81.4 16.5
vertex 11.9 79 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 20.9 81.4 16.5
vertex 11.9 79 16.5
vertex 20.9 79 16.5
endloop
endfacet
facet normal -0.99 -0.14 0.07
outer loop
vertex 15.1 5.5 16.1
vertex 15.4 3.7 16.7
vertex 15.5 5.6 21.6
endloop
endfacet
facet normal -0.97 -0.24 0.07
outer loop
vertex 15.1 5.5 16.1
vertex 15.5 5.6 21.6
vertex 15.1 6.8 20.2
endloop
endfacet
facet normal 0.37 0.88 -0.29
outer loop
vertex 15.4 3.7 16.7
vertex 13.6 4.4 16.5
vertex 13.7 5.9 21.1
endloop
endfacet
facet normal 0.25 0.9 -0.35
outer loop
vertex 15.4 3.7 16.7
vertex 13.7 5.9 21.1
vertex 15.5 5.6 21.6
endloop
endfacet
facet normal 0.61 -0.75 0.24
outer loop
vertex 13.6 4.4 16.5
vertex 15.1 5.5 16.1
vertex 15.1 6.8 20.2
endloop
endfacet
facet normal 0.63 -0.75 0.23
outer loop
vertex 13.6 4.4 16.5
vertex 15.1 6.8 20.2
vertex 13.7 5.9 21.1
endloop
endfacet
facet normal -0.98 -0.12 0.18
outer loop
vertex 15.1 6.8 20.2
vertex 15.5 5.6 21.6
vertex 15.2 13.7 25.3
endloop
endfacet
facet normal -0.95 -0.18 0.26
outer loop
vertex 15.1 6.8 20.2
vertex 15.2 13.7 25.3
vertex 14.7 13.6 23.4
endloop
endfacet
facet normal 0.31 0.43 -0.85
outer loop
vertex 15.5 5.6 21.6
vertex 13.7 5.9 21.1
vertex 13.3 13.5 24.8
endloop
endfacet
facet normal 0.19 0.41 -0.89
outer loop
vertex 15.5 5.6 21.6
vertex 13.3 13.5 24.8
vertex 15.2 13.7 25.3
endloop
endfacet
facet normal 0.64 -0.29 0.71
outer loop
vertex 13.7 5.9 21.1
vertex 15.1 6.8 20.2
vertex 14.7 13.6 23.4
endloop
endfacet
facet normal 0.69 -0.29 0.67
outer loop
vertex 13.7 5.9 21.1
vertex 14.7 13.6 23.4
vertex 13.3 13.5 24.8
endloop
endfacet
facet normal -0.96 -0.08 0.26
outer loop
vertex 14.7 13.6 23.4
vertex 15.2 13.7 25.3
vertex 12.1 40.6 21.8
endloop
endfacet
facet normal -0.96 -0.08 0.25
outer loop
vertex 14.7 13.6 23.4
vertex 12.1 40.6 21.8
vertex 11.6 40.6 19.9
endloop
endfacet
facet normal 0.26 -0.09 -0.96
outer loop
vertex 15.2 13.7 25.3
vertex 13.3 13.5 24.8
vertex 10.2 40.6 21.3
endloop
endfacet
facet normal 0.25 -0.1 -0.96
outer loop
vertex 15.2 13.7 25.3
vertex 10.2 40.6 21.3
vertex 12.1 40.6 21.8
endloop
endfacet
facet normal 0.69 0.17 0.7
outer loop
vertex 13.3 13.5 24.8
vertex 14.7 13.6 23.4
vertex 11.6 40.6 19.9
endloop
endfacet
facet normal 0.7 0.17 0.7
outer loop
vertex 13.3 13.5 24.8
vertex 11.6 40.6 19.9
vertex 10.2 40.6 21.3
endloop
endfacet
facet normal -0.96 0.11 0.25
outer loop
vertex 11.6 40.6 19.9
vertex 12.1 40.6 21.8
vertex 16.7 73 25.3
endloop
endfacet
facet normal -0.96 0.11 0.26
outer loop
vertex 11.6 40.6 19.9
vertex 16.7 73 25.3
vertex 16.2 73.1 23.4
endloop
endfacet
facet normal 0.25 0.07 -0.96
outer loop
vertex 12.1 40.6 21.8
vertex 10.2 40.6 21.3
vertex 14.8 73.2 24.8
endloop
endfacet
facet normal 0.26 0.07 -0.96
outer loop
vertex 12.1 40.6 21.8
vertex 14.8 73.2 24.8
vertex 16.7 73 25.3
endloop
endfacet
facet normal 0.7 -0.17 0.7
outer loop
vertex 10.2 40.6 21.3
vertex 11.6 40.6 19.9
vertex 16.2 73.1 23.4
endloop
endfacet
facet normal 0.69 -0.17 0.7
outer loop
vertex 10.2 40.6 21.3
vertex 16.2 73.1 23.4
vertex 14.8 73.2 24.8
endloop
endfacet
facet normal -0.93 0.25 0.26
outer loop
vertex 16.2 73.1 23.4
vertex 16.7 73 25.3
vertex 17.3 79.2 21.4
endloop
endfacet
facet normal -0.9 0.28 0.35
outer loop
vertex 16.2 73.1 23.4
vertex 17.3 79.2 21.4
vertex 16.5 78 20.3
endloop
endfacet
facet normal 0.17 -0.51 -0.84
outer loop
vertex 16.7 73 25.3
vertex 14.8 73.2 24.8
vertex 15.4 79.2 21.3
endloop
endfacet
facet normal 0.04 -0.54 -0.84
outer loop
vertex 16.7 73 25.3
vertex 15.4 79.2 21.3
vertex 17.3 79.2 21.4
endloop
endfacet
facet normal 0.67 0.37 0.64
outer loop
vertex 14.8 73.2 24.8
vertex 16.2 73.1 23.4
vertex 16.5 78 20.3
endloop
endfacet
facet normal 0.79 0.25 0.56
outer loop
vertex 14.8 73.2 24.8
vertex 16.5 78 20.3
vertex 15.4 79.2 21.3
endloop
endfacet
facet normal -0.88 0.45 0.15
outer loop
vertex 16.5 78 20.3
vertex 17.3 79.2 21.4
vertex 17.3 80.8 16.6
endloop
endfacet
facet normal -0.91 0.4 0.1
outer loop
vertex 16.5 78 20.3
vertex 17.3 80.8 16.6
vertex 16.5 79.1 16.1
endloop
endfacet
facet normal 0.02 -0.95 -0.3
outer loop
vertex 17.3 79.2 21.4
vertex 15.4 79.2 21.3
vertex 15.4 80.7 16.5
endloop
endfacet
facet normal 0.07 -0.95 -0.32
outer loop
vertex 17.3 79.2 21.4
vertex 15.4 80.7 16.5
vertex 17.3 80.8 16.6
endloop
endfacet
facet normal 0.79 0.59 0.16
outer loop
vertex 15.4 79.2 21.3
vertex 16.5 78 20.3
vertex 16.5 79.1 16.1
endloop
endfacet
facet normal 0.83 0.53 0.17
outer loop
vertex 15.4 79.2 21.3
vertex 16.5 79.1 16.1
vertex 15.4 80.7 16.5
endloop
endfacet
facet normal 0.02 0.32 0.95
outer loop
vertex 13.6 4.4 16.5
vertex 15.4 3.7 16.7
vertex 15.1 5.5 16.1
endloop
endfacet
facet normal -0.04 -0.27 0.96
outer loop
vertex 16.5 79.1 16.1
vertex 17.3 80.8 16.6
vertex 15.4 80.7 16.5
endloop
endfacet
facet normal -0.99 -0.15 0.06
outer loop
vertex 5 5.5 16.1
vertex 5.3 3.7 16.7
vertex 5.3 5.6 21.6
endloop
endfacet
facet normal -0.97 -0.25 0.06
outer loop
vertex 5 5.5 16.1
vertex 5.3 5.6 21.6
vertex 4.9 6.8 20.2
endloop
endfacet
facet normal 0.37 0.88 -0.3
outer loop
vertex 5.3 3.7 16.7
vertex 3.5 4.4 16.5
vertex 3.5 6 21.2
endloop
endfacet
facet normal 0.28 0.9 -0.35
outer loop
vertex 5.3 3.7 16.7
vertex 3.5 6 21.2
vertex 5.3 5.6 21.6
endloop
endfacet
facet normal 0.62 -0.75 0.25
outer loop
vertex 3.5 4.4 16.5
vertex 5 5.5 16.1
vertex 4.9 6.8 20.2
endloop
endfacet
facet normal 0.61 -0.75 0.26
outer loop
vertex 3.5 4.4 16.5
vertex 4.9 6.8 20.2
vertex 3.5 6 21.2
endloop
endfacet
facet normal -0.98 -0.09 0.2
outer loop
vertex 4.9 6.8 20.2
vertex 5.3 5.6 21.6
vertex 5.3 13.6 25.3
endloop
endfacet
facet normal -0.96 -0.13 0.25
outer loop
vertex 4.9 6.8 20.2
vertex 5.3 13.6 25.3
vertex 4.8 13.6 23.4
endloop
endfacet
facet normal 0.28 0.41 -0.87
outer loop
vertex 5.3 5.6 21.6
vertex 3.5 6 21.2
vertex 3.5 13.6 24.8
endloop
endfacet
facet normal 0.24 0.41 -0.88
outer loop
vertex 5.3 5.6 21.6
vertex 3.5 13.6 24.8
vertex 5.3 13.6 25.3
endloop
endfacet
facet normal 0.66 -0.31 0.68
outer loop
vertex 3.5 6 21.2
vertex 4.9 6.8 20.2
vertex 4.8 13.6 23.4
endloop
endfacet
facet normal 0.7 -0.31 0.65
outer loop
vertex 3.5 6 21.2
vertex 4.8 13.6 23.4
vertex 3.5 13.6 24.8
endloop
endfacet
facet normal -0.97 0.02 0.25
outer loop
vertex 4.8 13.6 23.4
vertex 5.3 13.6 25.3
vertex 4.8 40.6 21.8
endloop
endfacet
facet normal -0.95 0.02 0.3
outer loop
vertex 4.8 13.6 23.4
vertex 4.8 40.6 21.8
vertex 4.2 40.6 19.9
endloop
endfacet
facet normal 0.27 -0.12 -0.96
outer loop
vertex 5.3 13.6 25.3
vertex 3.5 13.6 24.8
vertex 2.9 40.6 21.3
endloop
endfacet
facet normal 0.25 -0.12 -0.96
outer loop
vertex 5.3 13.6 25.3
vertex 2.9 40.6 21.3
vertex 4.8 40.6 21.8
endloop
endfacet
facet normal 0.73 0.1 0.68
outer loop
vertex 3.5 13.6 24.8
vertex 4.8 13.6 23.4
vertex 4.2 40.6 19.9
endloop
endfacet
facet normal 0.73 0.1 0.68
outer loop
vertex 3.5 13.6 24.8
vertex 4.2 40.6 19.9
vertex 2.9 40.6 21.3
endloop
endfacet
facet normal -0.95 0.03 0.3
outer loop
vertex 4.2 40.6 19.9
vertex 4.8 40.6 21.8
vertex 6.8 73.1 25.3
endloop
endfacet
facet normal -0.97 0.04 0.25
outer loop
vertex 4.2 40.6 19.9
vertex 6.8 73.1 25.3
vertex 6.3 73.1 23.4
endloop
endfacet
facet normal 0.25 0.09 -0.96
outer loop
vertex 4.8 40.6 21.8
vertex 2.9 40.6 21.3
vertex 5 73.2 24.8
endloop
endfacet
facet normal 0.27 0.09 -0.96
outer loop
vertex 4.8 40.6 21.8
vertex 5 73.2 24.8
vertex 6.8 73.1 25.3
endloop
endfacet
facet normal 0.73 -0.12 0.68
outer loop
vertex 2.9 40.6 21.3
vertex 4.2 40.6 19.9
vertex 6.3 73.1 23.4
endloop
endfacet
facet normal 0.72 -0.12 0.68
outer loop
vertex 2.9 40.6 21.3
vertex 6.3 73.1 23.4
vertex 5 73.2 24.8
endloop
endfacet
facet normal -0.95 0.2 0.25
outer loop
vertex 6.3 73.1 23.4
vertex 6.8 73.1 25.3
vertex 7.1 79.3 21.4
endloop
endfacet
facet normal -0.92 0.22 0.32
outer loop
vertex 6.3 73.1 23.4
vertex 7.1 79.3 21.4
vertex 6.4 78 20.3
endloop
endfacet
facet normal 0.2 -0.5 -0.84
outer loop
vertex 6.8 73.1 25.3
vertex 5 73.2 24.8
vertex 5.2 79.1 21.3
endloop
endfacet
facet normal 0.1 -0.53 -0.84
outer loop
vertex 6.8 73.1 25.3
vertex 5.2 79.1 21.3
vertex 7.1 79.3 21.4
endloop
endfacet
facet normal 0.69 0.38 0.62
outer loop
vertex 5 73.2 24.8
vertex 6.3 73.1 23.4
vertex 6.4 78 20.3
endloop
endfacet
facet normal 0.76 0.31 0.57
outer loop
vertex 5 73.2 24.8
vertex 6.4 78 20.3
vertex 5.2 79.1 21.3
endloop
endfacet
facet normal -0.91 0.39 0.12
outer loop
vertex 6.4 78 20.3
vertex 7.1 79.3 21.4
vertex 7.1 80.8 16.6
endloop
endfacet
facet normal -0.9 0.41 0.14
outer loop
vertex 6.4 78 20.3
vertex 7.1 80.8 16.6
vertex 6.3 79.2 16.1
endloop
endfacet
facet normal 0.12 -0.95 -0.3
outer loop
vertex 7.1 79.3 21.4
vertex 5.2 79.1 21.3
vertex 5.2 80.6 16.5
endloop
endfacet
facet normal 0.12 -0.95 -0.3
outer loop
vertex 7.1 79.3 21.4
vertex 5.2 80.6 16.5
vertex 7.1 80.8 16.6
endloop
endfacet
facet normal 0.74 0.65 0.17
outer loop
vertex 5.2 79.1 21.3
vertex 6.4 78 20.3
vertex 6.3 79.2 16.1
endloop
endfacet
facet normal 0.8 0.58 0.18
outer loop
vertex 5.2 79.1 21.3
vertex 6.3 79.2 16.1
vertex 5.2 80.6 16.5
endloop
endfacet
facet normal 0.02 0.32 0.95
outer loop
vertex 3.5 4.4 16.5
vertex 5.3 3.7 16.7
vertex 5 5.5 16.1
endloop
endfacet
facet normal -0.02 -0.29 0.96
outer loop
vertex 6.3 79.2 16.1
vertex 7.1 80.8 16.6
vertex 5.2 80.6 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.5 3.3 2.5
vertex -2.5 3.3 16.5
vertex -2.5 5.8 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -2.5 3.3 2.5
vertex -2.5 5.8 16.5
vertex -2.5 5.8 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.5 5.8 2.5
vertex -2.5 5.8 16.5
vertex 6.5 5.8 16.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -2.5 5.8 2.5
vertex 6.5 5.8 16.5
vertex 6.5 5.8 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 6.5 5.8 2.5
vertex 6.5 5.8 16.5
vertex 6.5 3.3 16.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 6.5 5.8 2.5
vertex 6.5 3.3 16.5
vertex 6.5 3.3 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.5 3.3 2.5
vertex 6.5 3.3 16.5
vertex -2.5 3.3 16.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 6.5 3.3 2.5
vertex -2.5 3.3 16.5
vertex -2.5 3.3 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.5 5.8 2.5
vertex 6.5 5.8 2.5
vertex 6.5 3.3 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.5 5.8 2.5
vertex 6.5 3.3 2.5
vertex -2.5 3.3 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.5 5.8 16.5
vertex -2.5 5.8 16.5
vertex -2.5 3.3 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.5 5.8 16.5
vertex -2.5 3.3 16.5
vertex 6.5 3.3 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.8 79 2.5
vertex -0.8 79 16.5
vertex -0.8 81.4 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.8 79 2.5
vertex -0.8 81.4 16.5
vertex -0.8 81.4 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -0.8 81.4 2.5
vertex -0.8 81.4 16.5
vertex 8.2 81.4 16.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -0.8 81.4 2.5
vertex 8.2 81.4 16.5
vertex 8.2 81.4 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8.2 81.4 2.5
vertex 8.2 81.4 16.5
vertex 8.2 79 16.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 8.2 81.4 2.5
vertex 8.2 79 16.5
vertex 8.2 79 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 8.2 79 2.5
vertex 8.2 79 16.5
vertex -0.8 79 16.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 8.2 79 2.5
vertex -0.8 79 16.5
vertex -0.8 79 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.8 81.4 2.5
vertex 8.2 81.4 2.5
vertex 8.2 79 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.8 81.4 2.5
vertex 8.2 79 2.5
vertex -0.8 79 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.2 81.4 16.5
vertex -0.8 81.4 16.5
vertex -0.8 79 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.2 81.4 16.5
vertex -0.8 79 16.5
vertex 8.2 79 16.5
endloop
endfacet
facet normal -0.99 -0.15 0.06
outer loop
vertex -0.1 5.5 16.1
vertex 0.2 3.7 16.7
vertex 0.2 5.6 21.6
endloop
endfacet
facet normal -0.97 -0.25 0.06
outer loop
vertex -0.1 5.5 16.1
vertex 0.2 5.6 21.6
vertex -0.2 6.8 20.2
endloop
endfacet
facet normal 0.37 0.88 -0.3
outer loop
vertex 0.2 3.7 16.7
vertex -1.6 4.4 16.5
vertex -1.6 6 21.2
endloop
endfacet
facet normal 0.28 0.9 -0.35
outer loop
vertex 0.2 3.7 16.7
vertex -1.6 6 21.2
vertex 0.2 5.6 21.6
endloop
endfacet
facet normal 0.62 -0.75 0.25
outer loop
vertex -1.6 4.4 16.5
vertex -0.1 5.5 16.1
vertex -0.2 6.8 20.2
endloop
endfacet
facet normal 0.61 -0.75 0.26
outer loop
vertex -1.6 4.4 16.5
vertex -0.2 6.8 20.2
vertex -1.6 6 21.2
endloop
endfacet
facet normal -0.97 -0.07 0.21
outer loop
vertex -0.2 6.8 20.2
vertex 0.2 5.6 21.6
vertex 0.4 13.6 25.3
endloop
endfacet
facet normal -0.94 -0.14 0.3
outer loop
vertex -0.2 6.8 20.2
vertex 0.4 13.6 25.3
vertex -0.2 13.6 23.4
endloop
endfacet
facet normal 0.28 0.41 -0.87
outer loop
vertex 0.2 5.6 21.6
vertex -1.6 6 21.2
vertex -1.5 13.6 24.8
endloop
endfacet
facet normal 0.23 0.4 -0.88
outer loop
vertex 0.2 5.6 21.6
vertex -1.5 13.6 24.8
vertex 0.4 13.6 25.3
endloop
endfacet
facet normal 0.66 -0.32 0.68
outer loop
vertex -1.6 6 21.2
vertex -0.2 6.8 20.2
vertex -0.2 13.6 23.4
endloop
endfacet
facet normal 0.7 -0.32 0.65
outer loop
vertex -1.6 6 21.2
vertex -0.2 13.6 23.4
vertex -1.5 13.6 24.8
endloop
endfacet
facet normal -0.95 0.06 0.3
outer loop
vertex -0.2 13.6 23.4
vertex 0.4 13.6 25.3
vertex 1.1 40.6 21.8
endloop
endfacet
facet normal -0.97 0.06 0.25
outer loop
vertex -0.2 13.6 23.4
vertex 1.1 40.6 21.8
vertex 0.6 40.6 19.9
endloop
endfacet
facet normal 0.25 -0.13 -0.96
outer loop
vertex 0.4 13.6 25.3
vertex -1.5 13.6 24.8
vertex -0.7 40.6 21.3
endloop
endfacet
facet normal 0.27 -0.13 -0.96
outer loop
vertex 0.4 13.6 25.3
vertex -0.7 40.6 21.3
vertex 1.1 40.6 21.8
endloop
endfacet
facet normal 0.73 0.07 0.68
outer loop
vertex -1.5 13.6 24.8
vertex -0.2 13.6 23.4
vertex 0.6 40.6 19.9
endloop
endfacet
facet normal 0.73 0.07 0.68
outer loop
vertex -1.5 13.6 24.8
vertex 0.6 40.6 19.9
vertex -0.7 40.6 21.3
endloop
endfacet
facet normal -0.97 0 0.25
outer loop
vertex 0.6 40.6 19.9
vertex 1.1 40.6 21.8
vertex 1.9 73.1 25.3
endloop
endfacet
facet normal -0.95 -0.01 0.3
outer loop
vertex 0.6 40.6 19.9
vertex 1.9 73.1 25.3
vertex 1.3 73.1 23.4
endloop
endfacet
facet normal 0.27 0.1 -0.96
outer loop
vertex 1.1 40.6 21.8
vertex -0.7 40.6 21.3
vertex 0 73.1 24.8
endloop
endfacet
facet normal 0.25 0.1 -0.96
outer loop
vertex 1.1 40.6 21.8
vertex 0 73.1 24.8
vertex 1.9 73.1 25.3
endloop
endfacet
facet normal 0.73 -0.09 0.68
outer loop
vertex -0.7 40.6 21.3
vertex 0.6 40.6 19.9
vertex 1.3 73.1 23.4
endloop
endfacet
facet normal 0.73 -0.09 0.68
outer loop
vertex -0.7 40.6 21.3
vertex 1.3 73.1 23.4
vertex 0 73.1 24.8
endloop
endfacet
facet normal -0.93 0.2 0.3
outer loop
vertex 1.3 73.1 23.4
vertex 1.9 73.1 25.3
vertex 2 79.3 21.4
endloop
endfacet
facet normal -0.92 0.21 0.33
outer loop
vertex 1.3 73.1 23.4
vertex 2 79.3 21.4
vertex 1.3 78 20.3
endloop
endfacet
facet normal 0.22 -0.49 -0.84
outer loop
vertex 1.9 73.1 25.3
vertex 0 73.1 24.8
vertex 0.1 79.1 21.3
endloop
endfacet
facet normal 0.1 -0.53 -0.84
outer loop
vertex 1.9 73.1 25.3
vertex 0.1 79.1 21.3
vertex 2 79.3 21.4
endloop
endfacet
facet normal 0.67 0.4 0.62
outer loop
vertex 0 73.1 24.8
vertex 1.3 73.1 23.4
vertex 1.3 78 20.3
endloop
endfacet
facet normal 0.76 0.32 0.57
outer loop
vertex 0 73.1 24.8
vertex 1.3 78 20.3
vertex 0.1 79.1 21.3
endloop
endfacet
facet normal -0.91 0.39 0.12
outer loop
vertex 1.3 78 20.3
vertex 2 79.3 21.4
vertex 2 80.8 16.6
endloop
endfacet
facet normal -0.92 0.37 0.11
outer loop
vertex 1.3 78 20.3
vertex 2 80.8 16.6
vertex 1.3 79.2 16.1
endloop
endfacet
facet normal 0.12 -0.95 -0.3
outer loop
vertex 2 79.3 21.4
vertex 0.1 79.1 21.3
vertex 0.1 80.6 16.5
endloop
endfacet
facet normal 0.12 -0.95 -0.3
outer loop
vertex 2 79.3 21.4
vertex 0.1 80.6 16.5
vertex 2 80.8 16.6
endloop
endfacet
facet normal 0.74 0.64 0.18
outer loop
vertex 0.1 79.1 21.3
vertex 1.3 78 20.3
vertex 1.3 79.2 16.1
endloop
endfacet
facet normal 0.77 0.61 0.19
outer loop
vertex 0.1 79.1 21.3
vertex 1.3 79.2 16.1
vertex 0.1 80.6 16.5
endloop
endfacet
facet normal 0.02 0.32 0.95
outer loop
vertex -1.6 4.4 16.5
vertex 0.2 3.7 16.7
vertex -0.1 5.5 16.1
endloop
endfacet
facet normal -0.02 -0.29 0.96
outer loop
vertex 1.3 79.2 16.1
vertex 2 80.8 16.6
vertex 0.1 80.6 16.5
endloop
endfacet
facet normal -0.99 -0.15 0.06
outer loop
vertex -5.2 5.5 16.1
vertex -4.9 3.7 16.7
vertex -4.9 5.6 21.6
endloop
endfacet
facet normal -0.98 -0.18 0.06
outer loop
vertex -5.2 5.5 16.1
vertex -4.9 5.6 21.6
vertex -5.2 6.8 20.2
endloop
endfacet
facet normal 0.37 0.88 -0.3
outer loop
vertex -4.9 3.7 16.7
vertex -6.7 4.4 16.5
vertex -6.7 6 21.2
endloop
endfacet
facet normal 0.28 0.9 -0.35
outer loop
vertex -4.9 3.7 16.7
vertex -6.7 6 21.2
vertex -4.9 5.6 21.6
endloop
endfacet
facet normal 0.61 -0.75 0.24
outer loop
vertex -6.7 4.4 16.5
vertex -5.2 5.5 16.1
vertex -5.2 6.8 20.2
endloop
endfacet
facet normal 0.58 -0.77 0.26
outer loop
vertex -6.7 4.4 16.5
vertex -5.2 6.8 20.2
vertex -6.7 6 21.2
endloop
endfacet
facet normal -0.98 -0.04 0.17
outer loop
vertex -5.2 6.8 20.2
vertex -4.9 5.6 21.6
vertex -4.6 13.6 25.2
endloop
endfacet
facet normal -0.96 -0.11 0.27
outer loop
vertex -5.2 6.8 20.2
vertex -4.6 13.6 25.2
vertex -5.1 13.6 23.4
endloop
endfacet
facet normal 0.28 0.4 -0.87
outer loop
vertex -4.9 5.6 21.6
vertex -6.7 6 21.2
vertex -6.4 13.7 24.8
endloop
endfacet
facet normal 0.22 0.39 -0.89
outer loop
vertex -4.9 5.6 21.6
vertex -6.4 13.7 24.8
vertex -4.6 13.6 25.2
endloop
endfacet
facet normal 0.64 -0.33 0.69
outer loop
vertex -6.7 6 21.2
vertex -5.2 6.8 20.2
vertex -5.1 13.6 23.4
endloop
endfacet
facet normal 0.68 -0.33 0.65
outer loop
vertex -6.7 6 21.2
vertex -5.1 13.6 23.4
vertex -6.4 13.7 24.8
endloop
endfacet
facet normal -0.96 0.11 0.27
outer loop
vertex -5.1 13.6 23.4
vertex -4.6 13.6 25.2
vertex -2.5 40.6 21.7
endloop
endfacet
facet normal -0.94 0.11 0.31
outer loop
vertex -5.1 13.6 23.4
vertex -2.5 40.6 21.7
vertex -3.1 40.6 19.9
endloop
endfacet
facet normal 0.21 -0.14 -0.97
outer loop
vertex -4.6 13.6 25.2
vertex -6.4 13.7 24.8
vertex -4.4 40.6 21.3
endloop
endfacet
facet normal 0.2 -0.14 -0.97
outer loop
vertex -4.6 13.6 25.2
vertex -4.4 40.6 21.3
vertex -2.5 40.6 21.7
endloop
endfacet
facet normal 0.73 0.03 0.68
outer loop
vertex -6.4 13.7 24.8
vertex -5.1 13.6 23.4
vertex -3.1 40.6 19.9
endloop
endfacet
facet normal 0.73 0.03 0.68
outer loop
vertex -6.4 13.7 24.8
vertex -3.1 40.6 19.9
vertex -4.4 40.6 21.3
endloop
endfacet
facet normal -0.95 -0.05 0.32
outer loop
vertex -3.1 40.6 19.9
vertex -2.5 40.6 21.7
vertex -3.1 73.1 25.2
endloop
endfacet
facet normal -0.96 -0.04 0.27
outer loop
vertex -3.1 40.6 19.9
vertex -3.1 73.1 25.2
vertex -3.6 73.1 23.4
endloop
endfacet
facet normal 0.2 0.11 -0.97
outer loop
vertex -2.5 40.6 21.7
vertex -4.4 40.6 21.3
vertex -4.9 73.1 24.8
endloop
endfacet
facet normal 0.22 0.11 -0.97
outer loop
vertex -2.5 40.6 21.7
vertex -4.9 73.1 24.8
vertex -3.1 73.1 25.2
endloop
endfacet
facet normal 0.73 -0.06 0.68
outer loop
vertex -4.4 40.6 21.3
vertex -3.1 40.6 19.9
vertex -3.6 73.1 23.4
endloop
endfacet
facet normal 0.73 -0.06 0.68
outer loop
vertex -4.4 40.6 21.3
vertex -3.6 73.1 23.4
vertex -4.9 73.1 24.8
endloop
endfacet
facet normal -0.95 0.16 0.26
outer loop
vertex -3.6 73.1 23.4
vertex -3.1 73.1 25.2
vertex -3.1 79.3 21.5
endloop
endfacet
facet normal -0.94 0.17 0.29
outer loop
vertex -3.6 73.1 23.4
vertex -3.1 79.3 21.5
vertex -3.7 78 20.3
endloop
endfacet
facet normal 0.19 -0.49 -0.85
outer loop
vertex -3.1 73.1 25.2
vertex -4.9 73.1 24.8
vertex -4.9 79.1 21.3
endloop
endfacet
facet normal 0.15 -0.51 -0.85
outer loop
vertex -3.1 73.1 25.2
vertex -4.9 79.1 21.3
vertex -3.1 79.3 21.5
endloop
endfacet
facet normal 0.67 0.41 0.62
outer loop
vertex -4.9 73.1 24.8
vertex -3.6 73.1 23.4
vertex -3.7 78 20.3
endloop
endfacet
facet normal 0.76 0.33 0.56
outer loop
vertex -4.9 73.1 24.8
vertex -3.7 78 20.3
vertex -4.9 79.1 21.3
endloop
endfacet
facet normal -0.94 0.33 0.11
outer loop
vertex -3.7 78 20.3
vertex -3.1 79.3 21.5
vertex -3.1 80.9 16.6
endloop
endfacet
facet normal -0.93 0.35 0.12
outer loop
vertex -3.7 78 20.3
vertex -3.1 80.9 16.6
vertex -3.8 79.2 16.1
endloop
endfacet
facet normal 0.14 -0.95 -0.3
outer loop
vertex -3.1 79.3 21.5
vertex -4.9 79.1 21.3
vertex -4.9 80.6 16.5
endloop
endfacet
facet normal 0.17 -0.94 -0.31
outer loop
vertex -3.1 79.3 21.5
vertex -4.9 80.6 16.5
vertex -3.1 80.9 16.6
endloop
endfacet
facet normal 0.74 0.65 0.17
outer loop
vertex -4.9 79.1 21.3
vertex -3.7 78 20.3
vertex -3.8 79.2 16.1
endloop
endfacet
facet normal 0.8 0.58 0.18
outer loop
vertex -4.9 79.1 21.3
vertex -3.8 79.2 16.1
vertex -4.9 80.6 16.5
endloop
endfacet
facet normal 0.02 0.32 0.95
outer loop
vertex -6.7 4.4 16.5
vertex -4.9 3.7 16.7
vertex -5.2 5.5 16.1
endloop
endfacet
facet normal -0.01 -0.28 0.96
outer loop
vertex -3.8 79.2 16.1
vertex -3.1 80.9 16.6
vertex -4.9 80.6 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -15.2 3.3 2.5
vertex -15.2 3.3 16.5
vertex -15.2 5.8 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -15.2 3.3 2.5
vertex -15.2 5.8 16.5
vertex -15.2 5.8 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -15.2 5.8 2.5
vertex -15.2 5.8 16.5
vertex -6.2 5.8 16.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -15.2 5.8 2.5
vertex -6.2 5.8 16.5
vertex -6.2 5.8 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -6.2 5.8 2.5
vertex -6.2 5.8 16.5
vertex -6.2 3.3 16.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -6.2 5.8 2.5
vertex -6.2 3.3 16.5
vertex -6.2 3.3 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -6.2 3.3 2.5
vertex -6.2 3.3 16.5
vertex -15.2 3.3 16.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -6.2 3.3 2.5
vertex -15.2 3.3 16.5
vertex -15.2 3.3 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -15.2 5.8 2.5
vertex -6.2 5.8 2.5
vertex -6.2 3.3 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -15.2 5.8 2.5
vertex -6.2 3.3 2.5
vertex -15.2 3.3 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.2 5.8 16.5
vertex -15.2 5.8 16.5
vertex -15.2 3.3 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.2 5.8 16.5
vertex -15.2 3.3 16.5
vertex -6.2 3.3 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -13.5 79 2.5
vertex -13.5 79 16.5
vertex -13.5 81.4 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -13.5 79 2.5
vertex -13.5 81.4 16.5
vertex -13.5 81.4 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -13.5 81.4 2.5
vertex -13.5 81.4 16.5
vertex -4.5 81.4 16.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -13.5 81.4 2.5
vertex -4.5 81.4 16.5
vertex -4.5 81.4 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.5 81.4 2.5
vertex -4.5 81.4 16.5
vertex -4.5 79 16.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -4.5 81.4 2.5
vertex -4.5 79 16.5
vertex -4.5 79 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.5 79 2.5
vertex -4.5 79 16.5
vertex -13.5 79 16.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -4.5 79 2.5
vertex -13.5 79 16.5
vertex -13.5 79 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.5 81.4 2.5
vertex -4.5 81.4 2.5
vertex -4.5 79 2.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.5 81.4 2.5
vertex -4.5 79 2.5
vertex -13.5 79 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.5 81.4 16.5
vertex -13.5 81.4 16.5
vertex -13.5 79 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.5 81.4 16.5
vertex -13.5 79 16.5
vertex -4.5 79 16.5
endloop
endfacet
facet normal -0.99 -0.14 0.07
outer loop
vertex -10.3 5.5 16.1
vertex -10 3.7 16.7
vertex -9.9 5.6 21.6
endloop
endfacet
facet normal -0.97 -0.24 0.07
outer loop
vertex -10.3 5.5 16.1
vertex -9.9 5.6 21.6
vertex -10.3 6.8 20.2
endloop
endfacet
facet normal 0.37 0.88 -0.31
outer loop
vertex -10 3.7 16.7
vertex -11.8 4.4 16.5
vertex -11.7 6 21.2
endloop
endfacet
facet normal 0.28 0.89 -0.35
outer loop
vertex -10 3.7 16.7
vertex -11.7 6 21.2
vertex -9.9 5.6 21.6
endloop
endfacet
facet normal 0.61 -0.75 0.24
outer loop
vertex -11.8 4.4 16.5
vertex -10.3 5.5 16.1
vertex -10.3 6.8 20.2
endloop
endfacet
facet normal 0.61 -0.76 0.24
outer loop
vertex -11.8 4.4 16.5
vertex -10.3 6.8 20.2
vertex -11.7 6 21.2
endloop
endfacet
facet normal -0.97 -0.06 0.23
outer loop
vertex -10.3 6.8 20.2
vertex -9.9 5.6 21.6
vertex -9.5 13.5 25.2
endloop
endfacet
facet normal -0.94 -0.12 0.31
outer loop
vertex -10.3 6.8 20.2
vertex -9.5 13.5 25.2
vertex -10.1 13.6 23.4
endloop
endfacet
facet normal 0.28 0.39 -0.87
outer loop
vertex -9.9 5.6 21.6
vertex -11.7 6 21.2
vertex -11.3 13.7 24.8
endloop
endfacet
facet normal 0.24 0.39 -0.89
outer loop
vertex -9.9 5.6 21.6
vertex -11.3 13.7 24.8
vertex -9.5 13.5 25.2
endloop
endfacet
facet normal 0.67 -0.33 0.67
outer loop
vertex -11.7 6 21.2
vertex -10.3 6.8 20.2
vertex -10.1 13.6 23.4
endloop
endfacet
facet normal 0.7 -0.33 0.63
outer loop
vertex -11.7 6 21.2
vertex -10.1 13.6 23.4
vertex -11.3 13.7 24.8
endloop
endfacet
facet normal -0.93 0.16 0.32
outer loop
vertex -10.1 13.6 23.4
vertex -9.5 13.5 25.2
vertex -6.2 40.6 21.7
endloop
endfacet
facet normal -0.94 0.16 0.31
outer loop
vertex -10.1 13.6 23.4
vertex -6.2 40.6 21.7
vertex -6.8 40.6 19.9
endloop
endfacet
facet normal 0.2 -0.15 -0.97
outer loop
vertex -9.5 13.5 25.2
vertex -11.3 13.7 24.8
vertex -8.1 40.6 21.3
endloop
endfacet
facet normal 0.2 -0.15 -0.97
outer loop
vertex -9.5 13.5 25.2
vertex -8.1 40.6 21.3
vertex -6.2 40.6 21.7
endloop
endfacet
facet normal 0.76 -0.01 0.65
outer loop
vertex -11.3 13.7 24.8
vertex -10.1 13.6 23.4
vertex -6.8 40.6 19.9
endloop
endfacet
facet normal 0.73 0 0.68
outer loop
vertex -11.3 13.7 24.8
vertex -6.8 40.6 19.9
vertex -8.1 40.6 21.3
endloop
endfacet
facet normal -0.95 -0.09 0.32
outer loop
vertex -6.8 40.6 19.9
vertex -6.2 40.6 21.7
vertex -8 73.1 25.2
endloop
endfacet
facet normal -0.95 -0.09 0.32
outer loop
vertex -6.8 40.6 19.9
vertex -8 73.1 25.2
vertex -8.6 73.1 23.4
endloop
endfacet
facet normal 0.2 0.12 -0.97
outer loop
vertex -6.2 40.6 21.7
vertex -8.1 40.6 21.3
vertex -9.8 73 24.8
endloop
endfacet
facet normal 0.21 0.12 -0.97
outer loop
vertex -6.2 40.6 21.7
vertex -9.8 73 24.8
vertex -8 73.1 25.2
endloop
endfacet
facet normal 0.73 -0.03 0.68
outer loop
vertex -8.1 40.6 21.3
vertex -6.8 40.6 19.9
vertex -8.6 73.1 23.4
endloop
endfacet
facet normal 0.76 -0.03 0.65
outer loop
vertex -8.1 40.6 21.3
vertex -8.6 73.1 23.4
vertex -9.8 73 24.8
endloop
endfacet
facet normal -0.94 0.15 0.31
outer loop
vertex -8.6 73.1 23.4
vertex -8 73.1 25.2
vertex -8.2 79.4 21.5
endloop
endfacet
facet normal -0.94 0.15 0.3
outer loop
vertex -8.6 73.1 23.4
vertex -8.2 79.4 21.5
vertex -8.8 78 20.3
endloop
endfacet
facet normal 0.22 -0.48 -0.85
outer loop
vertex -8 73.1 25.2
vertex -9.8 73 24.8
vertex -10 79.1 21.3
endloop
endfacet
facet normal 0.18 -0.49 -0.85
outer loop
vertex -8 73.1 25.2
vertex -10 79.1 21.3
vertex -8.2 79.4 21.5
endloop
endfacet
facet normal 0.68 0.41 0.61
outer loop
vertex -9.8 73 24.8
vertex -8.6 73.1 23.4
vertex -8.8 78 20.3
endloop
endfacet
facet normal 0.77 0.34 0.55
outer loop
vertex -9.8 73 24.8
vertex -8.8 78 20.3
vertex -10 79.1 21.3
endloop
endfacet
facet normal -0.94 0.32 0.1
outer loop
vertex -8.8 78 20.3
vertex -8.2 79.4 21.5
vertex -8.2 80.9 16.6
endloop
endfacet
facet normal -0.95 0.31 0.09
outer loop
vertex -8.8 78 20.3
vertex -8.2 80.9 16.6
vertex -8.8 79.2 16.1
endloop
endfacet
facet normal 0.19 -0.94 -0.29
outer loop
vertex -8.2 79.4 21.5
vertex -10 79.1 21.3
vertex -10 80.6 16.5
endloop
endfacet
facet normal 0.17 -0.94 -0.29
outer loop
vertex -8.2 79.4 21.5
vertex -10 80.6 16.5
vertex -8.2 80.9 16.6
endloop
endfacet
facet normal 0.74 0.64 0.18
outer loop
vertex -10 79.1 21.3
vertex -8.8 78 20.3
vertex -8.8 79.2 16.1
endloop
endfacet
facet normal 0.77 0.61 0.19
outer loop
vertex -10 79.1 21.3
vertex -8.8 79.2 16.1
vertex -10 80.6 16.5
endloop
endfacet
facet normal 0.02 0.32 0.95
outer loop
vertex -11.8 4.4 16.5
vertex -10 3.7 16.7
vertex -10.3 5.5 16.1
endloop
endfacet
facet normal -0.01 -0.28 0.96
outer loop
vertex -8.8 79.2 16.1
vertex -8.2 80.9 16.6
vertex -10 80.6 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -20.6 -1.2 0
vertex -20.6 -1.2 8.5
vertex -20.6 1.2 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -20.6 -1.2 0
vertex -20.6 1.2 8.5
vertex -20.6 1.2 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -20.6 1.2 0
vertex -20.6 1.2 8.5
vertex 17.5 1.2 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -20.6 1.2 0
vertex 17.5 1.2 8.5
vertex 17.5 1.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.5 1.2 0
vertex 17.5 1.2 8.5
vertex 17.5 -1.2 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.5 1.2 0
vertex 17.5 -1.2 8.5
vertex 17.5 -1.2 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 17.5 -1.2 0
vertex 17.5 -1.2 8.5
vertex -20.6 -1.2 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 17.5 -1.2 0
vertex -20.6 -1.2 8.5
vertex -20.6 -1.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -20.6 1.2 0
vertex 17.5 1.2 0
vertex 17.5 -1.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -20.6 1.2 0
vertex 17.5 -1.2 0
vertex -20.6 -1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.5 1.2 8.5
vertex -20.6 1.2 8.5
vertex -20.6 -1.2 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.5 1.2 8.5
vertex -20.6 -1.2 8.5
vertex 17.5 -1.2 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -20.6 -16.5 0
vertex -20.6 -16.5 8.5
vertex -20.6 -14 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -20.6 -16.5 0
vertex -20.6 -14 8.5
vertex -20.6 -14 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -20.6 -14 0
vertex -20.6 -14 8.5
vertex 17.5 -14 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -20.6 -14 0
vertex 17.5 -14 8.5
vertex 17.5 -14 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.5 -14 0
vertex 17.5 -14 8.5
vertex 17.5 -16.5 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.5 -14 0
vertex 17.5 -16.5 8.5
vertex 17.5 -16.5 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 17.5 -16.5 0
vertex 17.5 -16.5 8.5
vertex -20.6 -16.5 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 17.5 -16.5 0
vertex -20.6 -16.5 8.5
vertex -20.6 -16.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -20.6 -14 0
vertex 17.5 -14 0
vertex 17.5 -16.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -20.6 -14 0
vertex 17.5 -16.5 0
vertex -20.6 -16.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.5 -14 8.5
vertex -20.6 -14 8.5
vertex -20.6 -16.5 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.5 -14 8.5
vertex -20.6 -16.5 8.5
vertex 17.5 -16.5 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -23.8 -16.6 11
vertex -23.8 -16.6 12.6
vertex -23.8 1.4 12.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -23.8 -16.6 11
vertex -23.8 1.4 12.6
vertex -23.8 1.4 11
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -23.8 1.4 11
vertex -23.8 1.4 12.6
vertex 20.7 1.4 12.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -23.8 1.4 11
vertex 20.7 1.4 12.6
vertex 20.7 1.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 20.7 1.4 11
vertex 20.7 1.4 12.6
vertex 20.7 -16.6 12.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 20.7 1.4 11
vertex 20.7 -16.6 12.6
vertex 20.7 -16.6 11
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 20.7 -16.6 11
vertex 20.7 -16.6 12.6
vertex -23.8 -16.6 12.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 20.7 -16.6 11
vertex -23.8 -16.6 12.6
vertex -23.8 -16.6 11
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -23.8 1.4 11
vertex 20.7 1.4 11
vertex 20.7 -16.6 11
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -23.8 1.4 11
vertex 20.7 -16.6 11
vertex -23.8 -16.6 11
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 20.7 1.4 12.6
vertex -23.8 1.4 12.6
vertex -23.8 -16.6 12.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 20.7 1.4 12.6
vertex -23.8 -16.6 12.6
vertex 20.7 -16.6 12.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 2.7 -12.6 12.6
vertex 2.7 -12.6 13.6
vertex -2.3 -7.6 13.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 2.7 -12.6 12.6
vertex -2.3 -7.6 13.6
vertex -2.3 -7.6 12.6
endloop
endfacet
facet normal -0.7 0.71 0
outer loop
vertex -2.3 -7.6 12.6
vertex -2.3 -7.6 13.6
vertex 2.7 -2.7 13.6
endloop
endfacet
facet normal -0.7 0.71 0
outer loop
vertex -2.3 -7.6 12.6
vertex 2.7 -2.7 13.6
vertex 2.7 -2.7 12.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 2.7 -2.7 12.6
vertex 2.7 -2.7 13.6
vertex 7.6 -7.6 13.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 2.7 -2.7 12.6
vertex 7.6 -7.6 13.6
vertex 7.6 -7.6 12.6
endloop
endfacet
facet normal 0.71 -0.7 0
outer loop
vertex 7.6 -7.6 12.6
vertex 7.6 -7.6 13.6
vertex 2.7 -12.6 13.6
endloop
endfacet
facet normal 0.71 -0.7 0
outer loop
vertex 7.6 -7.6 12.6
vertex 2.7 -12.6 13.6
vertex 2.7 -12.6 12.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.3 -7.6 12.6
vertex 2.7 -2.7 12.6
vertex 7.6 -7.6 12.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.3 -7.6 12.6
vertex 7.6 -7.6 12.6
vertex 2.7 -12.6 12.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.7 -2.7 13.6
vertex -2.3 -7.6 13.6
vertex 2.7 -12.6 13.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.7 -2.7 13.6
vertex 2.7 -12.6 13.6
vertex 7.6 -7.6 13.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 12.6 -11.4 12.6
vertex 12.6 -11.4 16.4
vertex 12.6 -3.8 16.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 12.6 -11.4 12.6
vertex 12.6 -3.8 16.4
vertex 12.6 -3.8 12.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 12.6 -3.8 12.6
vertex 12.6 -3.8 16.4
vertex 21.8 -3.8 16.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 12.6 -3.8 12.6
vertex 21.8 -3.8 16.4
vertex 21.8 -3.8 12.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 21.8 -3.8 12.6
vertex 21.8 -3.8 16.4
vertex 21.8 -11.4 16.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 21.8 -3.8 12.6
vertex 21.8 -11.4 16.4
vertex 21.8 -11.4 12.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 21.8 -11.4 12.6
vertex 21.8 -11.4 16.4
vertex 12.6 -11.4 16.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 21.8 -11.4 12.6
vertex 12.6 -11.4 16.4
vertex 12.6 -11.4 12.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.6 -3.8 12.6
vertex 21.8 -3.8 12.6
vertex 21.8 -11.4 12.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.6 -3.8 12.6
vertex 21.8 -11.4 12.6
vertex 12.6 -11.4 12.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 21.8 -3.8 16.4
vertex 12.6 -3.8 16.4
vertex 12.6 -11.4 16.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 21.8 -3.8 16.4
vertex 12.6 -11.4 16.4
vertex 21.8 -11.4 16.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.4 -39.6 0
vertex 22.4 -39.6 8.5
vertex 22.4 -19.2 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.4 -39.6 0
vertex 22.4 -19.2 8.5
vertex 22.4 -19.2 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.4 -19.2 0
vertex 22.4 -19.2 8.5
vertex 24.9 -19.2 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.4 -19.2 0
vertex 24.9 -19.2 8.5
vertex 24.9 -19.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 24.9 -19.2 0
vertex 24.9 -19.2 8.5
vertex 24.9 -39.6 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 24.9 -19.2 0
vertex 24.9 -39.6 8.5
vertex 24.9 -39.6 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 24.9 -39.6 0
vertex 24.9 -39.6 8.5
vertex 22.4 -39.6 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 24.9 -39.6 0
vertex 22.4 -39.6 8.5
vertex 22.4 -39.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.4 -19.2 0
vertex 24.9 -19.2 0
vertex 24.9 -39.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.4 -19.2 0
vertex 24.9 -39.6 0
vertex 22.4 -39.6 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 24.9 -19.2 8.5
vertex 22.4 -19.2 8.5
vertex 22.4 -39.6 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 24.9 -19.2 8.5
vertex 22.4 -39.6 8.5
vertex 24.9 -39.6 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 37.7 -39.6 0
vertex 37.7 -39.6 8.5
vertex 37.7 -19.2 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 37.7 -39.6 0
vertex 37.7 -19.2 8.5
vertex 37.7 -19.2 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 37.7 -19.2 0
vertex 37.7 -19.2 8.5
vertex 40.2 -19.2 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 37.7 -19.2 0
vertex 40.2 -19.2 8.5
vertex 40.2 -19.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 40.2 -19.2 0
vertex 40.2 -19.2 8.5
vertex 40.2 -39.6 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 40.2 -19.2 0
vertex 40.2 -39.6 8.5
vertex 40.2 -39.6 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 40.2 -39.6 0
vertex 40.2 -39.6 8.5
vertex 37.7 -39.6 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 40.2 -39.6 0
vertex 37.7 -39.6 8.5
vertex 37.7 -39.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 37.7 -19.2 0
vertex 40.2 -19.2 0
vertex 40.2 -39.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 37.7 -19.2 0
vertex 40.2 -39.6 0
vertex 37.7 -39.6 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 40.2 -19.2 8.5
vertex 37.7 -19.2 8.5
vertex 37.7 -39.6 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 40.2 -19.2 8.5
vertex 37.7 -39.6 8.5
vertex 40.2 -39.6 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.2 -39.7 11
vertex 22.2 -39.7 12.6
vertex 22.2 -19.1 12.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.2 -39.7 11
vertex 22.2 -19.1 12.6
vertex 22.2 -19.1 11
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.2 -19.1 11
vertex 22.2 -19.1 12.6
vertex 40.4 -19.1 12.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.2 -19.1 11
vertex 40.4 -19.1 12.6
vertex 40.4 -19.1 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 40.4 -19.1 11
vertex 40.4 -19.1 12.6
vertex 40.4 -39.7 12.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 40.4 -19.1 11
vertex 40.4 -39.7 12.6
vertex 40.4 -39.7 11
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 40.4 -39.7 11
vertex 40.4 -39.7 12.6
vertex 22.2 -39.7 12.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 40.4 -39.7 11
vertex 22.2 -39.7 12.6
vertex 22.2 -39.7 11
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.2 -19.1 11
vertex 40.4 -19.1 11
vertex 40.4 -39.7 11
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.2 -19.1 11
vertex 40.4 -39.7 11
vertex 22.2 -39.7 11
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 40.4 -19.1 12.6
vertex 22.2 -19.1 12.6
vertex 22.2 -39.7 12.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 40.4 -19.1 12.6
vertex 22.2 -39.7 12.6
vertex 40.4 -39.7 12.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 51.8 -49.4 5
vertex 51.8 -52.2 10
vertex 51.8 -58.7 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 37 -58.7 10
vertex 37 -52.2 10
vertex 37 -49.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 51.8 -49.4 5
vertex 51.8 -58.7 10
vertex 51.8 -61.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 37 -61.4 5
vertex 37 -58.7 10
vertex 37 -49.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 51.8 -49.4 5
vertex 51.8 -61.4 5
vertex 51.8 -58.7 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 37 -58.7 0
vertex 37 -61.4 5
vertex 37 -49.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 51.8 -52.2 0
vertex 51.8 -49.4 5
vertex 51.8 -58.7 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 37 -58.7 0
vertex 37 -49.4 5
vertex 37 -52.2 0
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex 37 -52.2 0
vertex 37 -49.4 5
vertex 51.8 -49.4 5
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex 37 -52.2 0
vertex 51.8 -49.4 5
vertex 51.8 -52.2 0
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex 37 -49.4 5
vertex 37 -52.2 10
vertex 51.8 -52.2 10
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex 37 -49.4 5
vertex 51.8 -52.2 10
vertex 51.8 -49.4 5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37 -52.2 10
vertex 37 -58.7 10
vertex 51.8 -58.7 10
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37 -52.2 10
vertex 51.8 -58.7 10
vertex 51.8 -52.2 10
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex 37 -58.7 10
vertex 37 -61.4 5
vertex 51.8 -61.4 5
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex 37 -58.7 10
vertex 51.8 -61.4 5
vertex 51.8 -58.7 10
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex 37 -61.4 5
vertex 37 -58.7 0
vertex 51.8 -58.7 0
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex 37 -61.4 5
vertex 51.8 -58.7 0
vertex 51.8 -61.4 5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 37 -58.7 0
vertex 37 -52.2 0
vertex 51.8 -52.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 37 -58.7 0
vertex 51.8 -52.2 0
vertex 51.8 -58.7 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 37 -49.7 5
vertex 37 -52.3 9.7
vertex 37 -58.5 9.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 35.3 -58.5 9.7
vertex 35.3 -52.3 9.7
vertex 35.3 -49.7 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 37 -49.7 5
vertex 37 -58.5 9.7
vertex 37 -61.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 35.3 -61.1 5
vertex 35.3 -58.5 9.7
vertex 35.3 -49.7 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 37 -49.7 5
vertex 37 -61.1 5
vertex 37 -58.5 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 35.3 -58.5 0.3
vertex 35.3 -61.1 5
vertex 35.3 -49.7 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 37 -52.3 0.3
vertex 37 -49.7 5
vertex 37 -58.5 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 35.3 -58.5 0.3
vertex 35.3 -49.7 5
vertex 35.3 -52.3 0.3
endloop
endfacet
facet normal 0 0.88 -0.48
outer loop
vertex 35.3 -52.3 0.3
vertex 35.3 -49.7 5
vertex 37 -49.7 5
endloop
endfacet
facet normal 0 0.88 -0.48
outer loop
vertex 35.3 -52.3 0.3
vertex 37 -49.7 5
vertex 37 -52.3 0.3
endloop
endfacet
facet normal 0 0.88 0.48
outer loop
vertex 35.3 -49.7 5
vertex 35.3 -52.3 9.7
vertex 37 -52.3 9.7
endloop
endfacet
facet normal 0 0.88 0.48
outer loop
vertex 35.3 -49.7 5
vertex 37 -52.3 9.7
vertex 37 -49.7 5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.3 -52.3 9.7
vertex 35.3 -58.5 9.7
vertex 37 -58.5 9.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.3 -52.3 9.7
vertex 37 -58.5 9.7
vertex 37 -52.3 9.7
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex 35.3 -58.5 9.7
vertex 35.3 -61.1 5
vertex 37 -61.1 5
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex 35.3 -58.5 9.7
vertex 37 -61.1 5
vertex 37 -58.5 9.7
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex 35.3 -61.1 5
vertex 35.3 -58.5 0.3
vertex 37 -58.5 0.3
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex 35.3 -61.1 5
vertex 37 -58.5 0.3
vertex 37 -61.1 5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.3 -58.5 0.3
vertex 35.3 -52.3 0.3
vertex 37 -52.3 0.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.3 -58.5 0.3
vertex 37 -52.3 0.3
vertex 37 -58.5 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 56.2 -61.4 0
vertex 56.2 -61.4 10
vertex 56.2 -49.4 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 56.2 -61.4 0
vertex 56.2 -49.4 10
vertex 56.2 -49.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 56.2 -49.4 0
vertex 56.2 -49.4 10
vertex 57 -49.4 10
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 56.2 -49.4 0
vertex 57 -49.4 10
vertex 57 -49.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 57 -49.4 0
vertex 57 -49.4 10
vertex 57 -61.4 10
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 57 -49.4 0
vertex 57 -61.4 10
vertex 57 -61.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 57 -61.4 0
vertex 57 -61.4 10
vertex 56.2 -61.4 10
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 57 -61.4 0
vertex 56.2 -61.4 10
vertex 56.2 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 56.2 -49.4 0
vertex 57 -49.4 0
vertex 57 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 56.2 -49.4 0
vertex 57 -61.4 0
vertex 56.2 -61.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 57 -49.4 10
vertex 56.2 -49.4 10
vertex 56.2 -61.4 10
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 57 -49.4 10
vertex 56.2 -61.4 10
vertex 57 -61.4 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60.2 -61.4 0
vertex 60.2 -61.4 10
vertex 60.2 -49.4 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60.2 -61.4 0
vertex 60.2 -49.4 10
vertex 60.2 -49.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 60.2 -49.4 0
vertex 60.2 -49.4 10
vertex 61 -49.4 10
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 60.2 -49.4 0
vertex 61 -49.4 10
vertex 61 -49.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 61 -49.4 0
vertex 61 -49.4 10
vertex 61 -61.4 10
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 61 -49.4 0
vertex 61 -61.4 10
vertex 61 -61.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 61 -61.4 0
vertex 61 -61.4 10
vertex 60.2 -61.4 10
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 61 -61.4 0
vertex 60.2 -61.4 10
vertex 60.2 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 60.2 -49.4 0
vertex 61 -49.4 0
vertex 61 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 60.2 -49.4 0
vertex 61 -61.4 0
vertex 60.2 -61.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 61 -49.4 10
vertex 60.2 -49.4 10
vertex 60.2 -61.4 10
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 61 -49.4 10
vertex 60.2 -61.4 10
vertex 61 -61.4 10
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 60.2 -53.2 7.3
vertex 60.2 -55.4 8.2
vertex 60.2 -57.7 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57 -57.7 7.3
vertex 57 -55.4 8.2
vertex 57 -53.2 7.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 60.2 -52.2 5
vertex 60.2 -53.2 7.3
vertex 60.2 -57.7 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57 -57.7 7.3
vertex 57 -53.2 7.3
vertex 57 -52.2 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 60.2 -52.2 5
vertex 60.2 -57.7 7.3
vertex 60.2 -58.6 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57 -58.6 5
vertex 57 -57.7 7.3
vertex 57 -52.2 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 60.2 -52.2 5
vertex 60.2 -58.6 5
vertex 60.2 -57.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57 -57.7 2.7
vertex 57 -58.6 5
vertex 57 -52.2 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 60.2 -53.2 2.7
vertex 60.2 -52.2 5
vertex 60.2 -57.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57 -57.7 2.7
vertex 57 -52.2 5
vertex 57 -53.2 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 60.2 -55.4 1.8
vertex 60.2 -53.2 2.7
vertex 60.2 -57.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57 -57.7 2.7
vertex 57 -53.2 2.7
vertex 57 -55.4 1.8
endloop
endfacet
facet normal 0 0.92 0.4
outer loop
vertex 57 -52.2 5
vertex 57 -53.2 7.3
vertex 60.2 -53.2 7.3
endloop
endfacet
facet normal 0 0.92 0.4
outer loop
vertex 57 -52.2 5
vertex 60.2 -53.2 7.3
vertex 60.2 -52.2 5
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex 57 -53.2 7.3
vertex 57 -55.4 8.2
vertex 60.2 -55.4 8.2
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex 57 -53.2 7.3
vertex 60.2 -55.4 8.2
vertex 60.2 -53.2 7.3
endloop
endfacet
facet normal 0 -0.36 0.93
outer loop
vertex 57 -55.4 8.2
vertex 57 -57.7 7.3
vertex 60.2 -57.7 7.3
endloop
endfacet
facet normal 0 -0.36 0.93
outer loop
vertex 57 -55.4 8.2
vertex 60.2 -57.7 7.3
vertex 60.2 -55.4 8.2
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex 57 -57.7 7.3
vertex 57 -58.6 5
vertex 60.2 -58.6 5
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex 57 -57.7 7.3
vertex 60.2 -58.6 5
vertex 60.2 -57.7 7.3
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex 57 -58.6 5
vertex 57 -57.7 2.7
vertex 60.2 -57.7 2.7
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex 57 -58.6 5
vertex 60.2 -57.7 2.7
vertex 60.2 -58.6 5
endloop
endfacet
facet normal 0 -0.36 -0.93
outer loop
vertex 57 -57.7 2.7
vertex 57 -55.4 1.8
vertex 60.2 -55.4 1.8
endloop
endfacet
facet normal 0 -0.36 -0.93
outer loop
vertex 57 -57.7 2.7
vertex 60.2 -55.4 1.8
vertex 60.2 -57.7 2.7
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex 57 -55.4 1.8
vertex 57 -53.2 2.7
vertex 60.2 -53.2 2.7
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex 57 -55.4 1.8
vertex 60.2 -53.2 2.7
vertex 60.2 -55.4 1.8
endloop
endfacet
facet normal 0 0.92 -0.4
outer loop
vertex 57 -53.2 2.7
vertex 57 -52.2 5
vertex 60.2 -52.2 5
endloop
endfacet
facet normal 0 0.92 -0.4
outer loop
vertex 57 -53.2 2.7
vertex 60.2 -52.2 5
vertex 60.2 -53.2 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 58.6 -56.2 8.3
vertex 58.6 -58 9.1
vertex 58.6 -59.9 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.2 -59.9 8.3
vertex 57.2 -58 9.1
vertex 57.2 -56.2 8.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 58.6 -55.4 6.5
vertex 58.6 -56.2 8.3
vertex 58.6 -59.9 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.2 -59.9 8.3
vertex 57.2 -56.2 8.3
vertex 57.2 -55.4 6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 58.6 -55.4 6.5
vertex 58.6 -59.9 8.3
vertex 58.6 -60.6 6.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.2 -60.6 6.5
vertex 57.2 -59.9 8.3
vertex 57.2 -55.4 6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 58.6 -55.4 6.5
vertex 58.6 -60.6 6.5
vertex 58.6 -59.9 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.2 -59.9 4.7
vertex 57.2 -60.6 6.5
vertex 57.2 -55.4 6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 58.6 -56.2 4.7
vertex 58.6 -55.4 6.5
vertex 58.6 -59.9 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.2 -59.9 4.7
vertex 57.2 -55.4 6.5
vertex 57.2 -56.2 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 58.6 -58 3.9
vertex 58.6 -56.2 4.7
vertex 58.6 -59.9 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.2 -59.9 4.7
vertex 57.2 -56.2 4.7
vertex 57.2 -58 3.9
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex 57.2 -55.4 6.5
vertex 57.2 -56.2 8.3
vertex 58.6 -56.2 8.3
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex 57.2 -55.4 6.5
vertex 58.6 -56.2 8.3
vertex 58.6 -55.4 6.5
endloop
endfacet
facet normal 0 0.41 0.91
outer loop
vertex 57.2 -56.2 8.3
vertex 57.2 -58 9.1
vertex 58.6 -58 9.1
endloop
endfacet
facet normal 0 0.41 0.91
outer loop
vertex 57.2 -56.2 8.3
vertex 58.6 -58 9.1
vertex 58.6 -56.2 8.3
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex 57.2 -58 9.1
vertex 57.2 -59.9 8.3
vertex 58.6 -59.9 8.3
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex 57.2 -58 9.1
vertex 58.6 -59.9 8.3
vertex 58.6 -58 9.1
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex 57.2 -59.9 8.3
vertex 57.2 -60.6 6.5
vertex 58.6 -60.6 6.5
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex 57.2 -59.9 8.3
vertex 58.6 -60.6 6.5
vertex 58.6 -59.9 8.3
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex 57.2 -60.6 6.5
vertex 57.2 -59.9 4.7
vertex 58.6 -59.9 4.7
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex 57.2 -60.6 6.5
vertex 58.6 -59.9 4.7
vertex 58.6 -60.6 6.5
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex 57.2 -59.9 4.7
vertex 57.2 -58 3.9
vertex 58.6 -58 3.9
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex 57.2 -59.9 4.7
vertex 58.6 -58 3.9
vertex 58.6 -59.9 4.7
endloop
endfacet
facet normal 0 0.41 -0.91
outer loop
vertex 57.2 -58 3.9
vertex 57.2 -56.2 4.7
vertex 58.6 -56.2 4.7
endloop
endfacet
facet normal 0 0.41 -0.91
outer loop
vertex 57.2 -58 3.9
vertex 58.6 -56.2 4.7
vertex 58.6 -58 3.9
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex 57.2 -56.2 4.7
vertex 57.2 -55.4 6.5
vertex 58.6 -55.4 6.5
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex 57.2 -56.2 4.7
vertex 58.6 -55.4 6.5
vertex 58.6 -56.2 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 72 -54.4 6.1
vertex 72 -55.4 6.5
vertex 72 -56.5 6.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60 -56.5 6.1
vertex 60 -55.4 6.5
vertex 60 -54.4 6.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 72 -53.9 5
vertex 72 -54.4 6.1
vertex 72 -56.5 6.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60 -56.5 6.1
vertex 60 -54.4 6.1
vertex 60 -53.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 72 -53.9 5
vertex 72 -56.5 6.1
vertex 72 -56.9 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60 -56.9 5
vertex 60 -56.5 6.1
vertex 60 -53.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 72 -53.9 5
vertex 72 -56.9 5
vertex 72 -56.5 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60 -56.5 3.9
vertex 60 -56.9 5
vertex 60 -53.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 72 -54.4 3.9
vertex 72 -53.9 5
vertex 72 -56.5 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60 -56.5 3.9
vertex 60 -53.9 5
vertex 60 -54.4 3.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 72 -55.4 3.5
vertex 72 -54.4 3.9
vertex 72 -56.5 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 60 -56.5 3.9
vertex 60 -54.4 3.9
vertex 60 -55.4 3.5
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex 60 -53.9 5
vertex 60 -54.4 6.1
vertex 72 -54.4 6.1
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex 60 -53.9 5
vertex 72 -54.4 6.1
vertex 72 -53.9 5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex 60 -54.4 6.1
vertex 60 -55.4 6.5
vertex 72 -55.4 6.5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex 60 -54.4 6.1
vertex 72 -55.4 6.5
vertex 72 -54.4 6.1
endloop
endfacet
facet normal 0 -0.34 0.94
outer loop
vertex 60 -55.4 6.5
vertex 60 -56.5 6.1
vertex 72 -56.5 6.1
endloop
endfacet
facet normal 0 -0.34 0.94
outer loop
vertex 60 -55.4 6.5
vertex 72 -56.5 6.1
vertex 72 -55.4 6.5
endloop
endfacet
facet normal 0 -0.94 0.34
outer loop
vertex 60 -56.5 6.1
vertex 60 -56.9 5
vertex 72 -56.9 5
endloop
endfacet
facet normal 0 -0.94 0.34
outer loop
vertex 60 -56.5 6.1
vertex 72 -56.9 5
vertex 72 -56.5 6.1
endloop
endfacet
facet normal 0 -0.94 -0.34
outer loop
vertex 60 -56.9 5
vertex 60 -56.5 3.9
vertex 72 -56.5 3.9
endloop
endfacet
facet normal 0 -0.94 -0.34
outer loop
vertex 60 -56.9 5
vertex 72 -56.5 3.9
vertex 72 -56.9 5
endloop
endfacet
facet normal 0 -0.34 -0.94
outer loop
vertex 60 -56.5 3.9
vertex 60 -55.4 3.5
vertex 72 -55.4 3.5
endloop
endfacet
facet normal 0 -0.34 -0.94
outer loop
vertex 60 -56.5 3.9
vertex 72 -55.4 3.5
vertex 72 -56.5 3.9
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex 60 -55.4 3.5
vertex 60 -54.4 3.9
vertex 72 -54.4 3.9
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex 60 -55.4 3.5
vertex 72 -54.4 3.9
vertex 72 -55.4 3.5
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex 60 -54.4 3.9
vertex 60 -53.9 5
vertex 72 -53.9 5
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex 60 -54.4 3.9
vertex 72 -53.9 5
vertex 72 -54.4 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 44 -62.4 0
vertex 44 -62.4 11.3
vertex 44 -48.4 11.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 44 -62.4 0
vertex 44 -48.4 11.3
vertex 44 -48.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 44 -48.4 0
vertex 44 -48.4 11.3
vertex 56.4 -48.4 11.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 44 -48.4 0
vertex 56.4 -48.4 11.3
vertex 56.4 -48.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 56.4 -48.4 0
vertex 56.4 -48.4 11.3
vertex 56.4 -62.4 11.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 56.4 -48.4 0
vertex 56.4 -62.4 11.3
vertex 56.4 -62.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 56.4 -62.4 0
vertex 56.4 -62.4 11.3
vertex 44 -62.4 11.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 56.4 -62.4 0
vertex 44 -62.4 11.3
vertex 44 -62.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44 -48.4 0
vertex 56.4 -48.4 0
vertex 56.4 -62.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44 -48.4 0
vertex 56.4 -62.4 0
vertex 44 -62.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 56.4 -48.4 11.3
vertex 44 -48.4 11.3
vertex 44 -62.4 11.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 56.4 -48.4 11.3
vertex 44 -62.4 11.3
vertex 56.4 -62.4 11.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 43.9 -67.1 0
vertex 43.9 -67.1 2.5
vertex 43.9 -43.7 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 43.9 -67.1 0
vertex 43.9 -43.7 2.5
vertex 43.9 -43.7 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 43.9 -43.7 0
vertex 43.9 -43.7 2.5
vertex 49.3 -43.7 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 43.9 -43.7 0
vertex 49.3 -43.7 2.5
vertex 49.3 -43.7 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 49.3 -43.7 0
vertex 49.3 -43.7 2.5
vertex 49.3 -67.1 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 49.3 -43.7 0
vertex 49.3 -67.1 2.5
vertex 49.3 -67.1 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 49.3 -67.1 0
vertex 49.3 -67.1 2.5
vertex 43.9 -67.1 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 49.3 -67.1 0
vertex 43.9 -67.1 2.5
vertex 43.9 -67.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 43.9 -43.7 0
vertex 49.3 -43.7 0
vertex 49.3 -67.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 43.9 -43.7 0
vertex 49.3 -67.1 0
vertex 43.9 -67.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 49.3 -43.7 2.5
vertex 43.9 -43.7 2.5
vertex 43.9 -67.1 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 49.3 -43.7 2.5
vertex 43.9 -67.1 2.5
vertex 49.3 -67.1 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 48.8 -46.5 4.1
vertex 47.7 -44.5 4.1
vertex 45.3 -44.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.3 -44.5 2.5
vertex 47.7 -44.5 2.5
vertex 48.8 -46.5 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 48.8 -46.5 4.1
vertex 45.3 -44.5 4.1
vertex 44.2 -46.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44.2 -46.5 2.5
vertex 45.3 -44.5 2.5
vertex 48.8 -46.5 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.7 -48.5 4.1
vertex 48.8 -46.5 4.1
vertex 44.2 -46.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44.2 -46.5 2.5
vertex 48.8 -46.5 2.5
vertex 47.7 -48.5 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.7 -48.5 4.1
vertex 44.2 -46.5 4.1
vertex 45.3 -48.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.3 -48.5 2.5
vertex 44.2 -46.5 2.5
vertex 47.7 -48.5 2.5
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 48.8 -46.5 2.5
vertex 47.7 -44.5 2.5
vertex 47.7 -44.5 4.1
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 48.8 -46.5 2.5
vertex 47.7 -44.5 4.1
vertex 48.8 -46.5 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 47.7 -44.5 2.5
vertex 45.3 -44.5 2.5
vertex 45.3 -44.5 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 47.7 -44.5 2.5
vertex 45.3 -44.5 4.1
vertex 47.7 -44.5 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 45.3 -44.5 2.5
vertex 44.2 -46.5 2.5
vertex 44.2 -46.5 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 45.3 -44.5 2.5
vertex 44.2 -46.5 4.1
vertex 45.3 -44.5 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 44.2 -46.5 2.5
vertex 45.3 -48.5 2.5
vertex 45.3 -48.5 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 44.2 -46.5 2.5
vertex 45.3 -48.5 4.1
vertex 44.2 -46.5 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 45.3 -48.5 2.5
vertex 47.7 -48.5 2.5
vertex 47.7 -48.5 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 45.3 -48.5 2.5
vertex 47.7 -48.5 4.1
vertex 45.3 -48.5 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 47.7 -48.5 2.5
vertex 48.8 -46.5 2.5
vertex 48.8 -46.5 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 47.7 -48.5 2.5
vertex 48.8 -46.5 4.1
vertex 47.7 -48.5 4.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 48.8 -64.4 4.1
vertex 47.7 -62.4 4.1
vertex 45.3 -62.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.3 -62.4 2.5
vertex 47.7 -62.4 2.5
vertex 48.8 -64.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 48.8 -64.4 4.1
vertex 45.3 -62.4 4.1
vertex 44.2 -64.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44.2 -64.4 2.5
vertex 45.3 -62.4 2.5
vertex 48.8 -64.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.7 -66.4 4.1
vertex 48.8 -64.4 4.1
vertex 44.2 -64.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44.2 -64.4 2.5
vertex 48.8 -64.4 2.5
vertex 47.7 -66.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.7 -66.4 4.1
vertex 44.2 -64.4 4.1
vertex 45.3 -66.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.3 -66.4 2.5
vertex 44.2 -64.4 2.5
vertex 47.7 -66.4 2.5
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 48.8 -64.4 2.5
vertex 47.7 -62.4 2.5
vertex 47.7 -62.4 4.1
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 48.8 -64.4 2.5
vertex 47.7 -62.4 4.1
vertex 48.8 -64.4 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 47.7 -62.4 2.5
vertex 45.3 -62.4 2.5
vertex 45.3 -62.4 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 47.7 -62.4 2.5
vertex 45.3 -62.4 4.1
vertex 47.7 -62.4 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 45.3 -62.4 2.5
vertex 44.2 -64.4 2.5
vertex 44.2 -64.4 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex 45.3 -62.4 2.5
vertex 44.2 -64.4 4.1
vertex 45.3 -62.4 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 44.2 -64.4 2.5
vertex 45.3 -66.4 2.5
vertex 45.3 -66.4 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex 44.2 -64.4 2.5
vertex 45.3 -66.4 4.1
vertex 44.2 -64.4 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 45.3 -66.4 2.5
vertex 47.7 -66.4 2.5
vertex 47.7 -66.4 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 45.3 -66.4 2.5
vertex 47.7 -66.4 4.1
vertex 45.3 -66.4 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 47.7 -66.4 2.5
vertex 48.8 -64.4 2.5
vertex 48.8 -64.4 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 47.7 -66.4 2.5
vertex 48.8 -64.4 4.1
vertex 47.7 -66.4 4.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -52.2 12.9
vertex 63.8 -55.4 13.5
vertex 63.8 -58.7 12.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -58.7 12.9
vertex 61.8 -55.4 13.5
vertex 61.8 -52.2 12.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -49.4 11
vertex 63.8 -52.2 12.9
vertex 63.8 -58.7 12.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -58.7 12.9
vertex 61.8 -52.2 12.9
vertex 61.8 -49.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -49.4 11
vertex 63.8 -58.7 12.9
vertex 63.8 -61.4 11
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -61.4 11
vertex 61.8 -58.7 12.9
vertex 61.8 -49.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -47.6 8.3
vertex 63.8 -49.4 11
vertex 63.8 -61.4 11
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -61.4 11
vertex 61.8 -49.4 11
vertex 61.8 -47.6 8.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -47.6 8.3
vertex 63.8 -61.4 11
vertex 63.8 -63.3 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -63.3 8.3
vertex 61.8 -61.4 11
vertex 61.8 -47.6 8.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -46.9 5
vertex 63.8 -47.6 8.3
vertex 63.8 -63.3 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -63.3 8.3
vertex 61.8 -47.6 8.3
vertex 61.8 -46.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -46.9 5
vertex 63.8 -63.3 8.3
vertex 63.8 -63.9 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -63.9 5
vertex 61.8 -63.3 8.3
vertex 61.8 -46.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -46.9 5
vertex 63.8 -63.9 5
vertex 63.8 -63.3 1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -63.3 1.7
vertex 61.8 -63.9 5
vertex 61.8 -46.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -47.6 1.7
vertex 63.8 -46.9 5
vertex 63.8 -63.3 1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -63.3 1.7
vertex 61.8 -46.9 5
vertex 61.8 -47.6 1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -49.4 -1
vertex 63.8 -47.6 1.7
vertex 63.8 -63.3 1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -63.3 1.7
vertex 61.8 -47.6 1.7
vertex 61.8 -49.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -49.4 -1
vertex 63.8 -63.3 1.7
vertex 63.8 -61.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -61.4 -1
vertex 61.8 -63.3 1.7
vertex 61.8 -49.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -52.2 -2.9
vertex 63.8 -49.4 -1
vertex 63.8 -61.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -61.4 -1
vertex 61.8 -49.4 -1
vertex 61.8 -52.2 -2.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -52.2 -2.9
vertex 63.8 -61.4 -1
vertex 63.8 -58.7 -2.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -58.7 -2.9
vertex 61.8 -61.4 -1
vertex 61.8 -52.2 -2.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 63.8 -55.4 -3.5
vertex 63.8 -52.2 -2.9
vertex 63.8 -58.7 -2.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 61.8 -58.7 -2.9
vertex 61.8 -52.2 -2.9
vertex 61.8 -55.4 -3.5
endloop
endfacet
facet normal 0 0.98 0.21
outer loop
vertex 61.8 -46.9 5
vertex 61.8 -47.6 8.3
vertex 63.8 -47.6 8.3
endloop
endfacet
facet normal 0 0.98 0.21
outer loop
vertex 61.8 -46.9 5
vertex 63.8 -47.6 8.3
vertex 63.8 -46.9 5
endloop
endfacet
facet normal 0 0.83 0.55
outer loop
vertex 61.8 -47.6 8.3
vertex 61.8 -49.4 11
vertex 63.8 -49.4 11
endloop
endfacet
facet normal 0 0.83 0.55
outer loop
vertex 61.8 -47.6 8.3
vertex 63.8 -49.4 11
vertex 63.8 -47.6 8.3
endloop
endfacet
facet normal 0 0.56 0.83
outer loop
vertex 61.8 -49.4 11
vertex 61.8 -52.2 12.9
vertex 63.8 -52.2 12.9
endloop
endfacet
facet normal 0 0.56 0.83
outer loop
vertex 61.8 -49.4 11
vertex 63.8 -52.2 12.9
vertex 63.8 -49.4 11
endloop
endfacet
facet normal 0 0.18 0.98
outer loop
vertex 61.8 -52.2 12.9
vertex 61.8 -55.4 13.5
vertex 63.8 -55.4 13.5
endloop
endfacet
facet normal 0 0.18 0.98
outer loop
vertex 61.8 -52.2 12.9
vertex 63.8 -55.4 13.5
vertex 63.8 -52.2 12.9
endloop
endfacet
facet normal 0 -0.18 0.98
outer loop
vertex 61.8 -55.4 13.5
vertex 61.8 -58.7 12.9
vertex 63.8 -58.7 12.9
endloop
endfacet
facet normal 0 -0.18 0.98
outer loop
vertex 61.8 -55.4 13.5
vertex 63.8 -58.7 12.9
vertex 63.8 -55.4 13.5
endloop
endfacet
facet normal 0 -0.58 0.82
outer loop
vertex 61.8 -58.7 12.9
vertex 61.8 -61.4 11
vertex 63.8 -61.4 11
endloop
endfacet
facet normal 0 -0.58 0.82
outer loop
vertex 61.8 -58.7 12.9
vertex 63.8 -61.4 11
vertex 63.8 -58.7 12.9
endloop
endfacet
facet normal 0 -0.82 0.58
outer loop
vertex 61.8 -61.4 11
vertex 61.8 -63.3 8.3
vertex 63.8 -63.3 8.3
endloop
endfacet
facet normal 0 -0.82 0.58
outer loop
vertex 61.8 -61.4 11
vertex 63.8 -63.3 8.3
vertex 63.8 -61.4 11
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex 61.8 -63.3 8.3
vertex 61.8 -63.9 5
vertex 63.8 -63.9 5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex 61.8 -63.3 8.3
vertex 63.8 -63.9 5
vertex 63.8 -63.3 8.3
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex 61.8 -63.9 5
vertex 61.8 -63.3 1.7
vertex 63.8 -63.3 1.7
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex 61.8 -63.9 5
vertex 63.8 -63.3 1.7
vertex 63.8 -63.9 5
endloop
endfacet
facet normal 0 -0.82 -0.58
outer loop
vertex 61.8 -63.3 1.7
vertex 61.8 -61.4 -1
vertex 63.8 -61.4 -1
endloop
endfacet
facet normal 0 -0.82 -0.58
outer loop
vertex 61.8 -63.3 1.7
vertex 63.8 -61.4 -1
vertex 63.8 -63.3 1.7
endloop
endfacet
facet normal 0 -0.58 -0.82
outer loop
vertex 61.8 -61.4 -1
vertex 61.8 -58.7 -2.9
vertex 63.8 -58.7 -2.9
endloop
endfacet
facet normal 0 -0.58 -0.82
outer loop
vertex 61.8 -61.4 -1
vertex 63.8 -58.7 -2.9
vertex 63.8 -61.4 -1
endloop
endfacet
facet normal 0 -0.18 -0.98
outer loop
vertex 61.8 -58.7 -2.9
vertex 61.8 -55.4 -3.5
vertex 63.8 -55.4 -3.5
endloop
endfacet
facet normal 0 -0.18 -0.98
outer loop
vertex 61.8 -58.7 -2.9
vertex 63.8 -55.4 -3.5
vertex 63.8 -58.7 -2.9
endloop
endfacet
facet normal 0 0.18 -0.98
outer loop
vertex 61.8 -55.4 -3.5
vertex 61.8 -52.2 -2.9
vertex 63.8 -52.2 -2.9
endloop
endfacet
facet normal 0 0.18 -0.98
outer loop
vertex 61.8 -55.4 -3.5
vertex 63.8 -52.2 -2.9
vertex 63.8 -55.4 -3.5
endloop
endfacet
facet normal 0 0.56 -0.83
outer loop
vertex 61.8 -52.2 -2.9
vertex 61.8 -49.4 -1
vertex 63.8 -49.4 -1
endloop
endfacet
facet normal 0 0.56 -0.83
outer loop
vertex 61.8 -52.2 -2.9
vertex 63.8 -49.4 -1
vertex 63.8 -52.2 -2.9
endloop
endfacet
facet normal 0 0.83 -0.55
outer loop
vertex 61.8 -49.4 -1
vertex 61.8 -47.6 1.7
vertex 63.8 -47.6 1.7
endloop
endfacet
facet normal 0 0.83 -0.55
outer loop
vertex 61.8 -49.4 -1
vertex 63.8 -47.6 1.7
vertex 63.8 -49.4 -1
endloop
endfacet
facet normal 0 0.98 -0.21
outer loop
vertex 61.8 -47.6 1.7
vertex 61.8 -46.9 5
vertex 63.8 -46.9 5
endloop
endfacet
facet normal 0 0.98 -0.21
outer loop
vertex 61.8 -47.6 1.7
vertex 63.8 -46.9 5
vertex 63.8 -47.6 1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -52.4 12.4
vertex 101.8 -55.4 13
vertex 101.8 -58.5 12.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -58.5 12.4
vertex 63.8 -55.4 13
vertex 63.8 -52.4 12.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -49.8 10.7
vertex 101.8 -52.4 12.4
vertex 101.8 -58.5 12.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -58.5 12.4
vertex 63.8 -52.4 12.4
vertex 63.8 -49.8 10.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -49.8 10.7
vertex 101.8 -58.5 12.4
vertex 101.8 -55.4 11
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -55.4 11
vertex 63.8 -58.5 12.4
vertex 63.8 -49.8 10.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -55.4 11
vertex 101.8 -58.5 12.4
vertex 101.8 -61.1 10.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -61.1 10.7
vertex 63.8 -58.5 12.4
vertex 63.8 -55.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -49.8 10.7
vertex 101.8 -55.4 11
vertex 101.8 -53.1 10.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -53.1 10.5
vertex 63.8 -55.4 11
vertex 63.8 -49.8 10.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -57.7 10.5
vertex 101.8 -55.4 11
vertex 101.8 -61.1 10.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -61.1 10.7
vertex 63.8 -55.4 11
vertex 63.8 -57.7 10.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -48 8.1
vertex 101.8 -49.8 10.7
vertex 101.8 -53.1 10.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -53.1 10.5
vertex 63.8 -49.8 10.7
vertex 63.8 -48 8.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -57.7 10.5
vertex 101.8 -61.1 10.7
vertex 101.8 -62.8 8.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -62.8 8.1
vertex 63.8 -61.1 10.7
vertex 63.8 -57.7 10.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -48 8.1
vertex 101.8 -53.1 10.5
vertex 101.8 -51.2 9.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -51.2 9.2
vertex 63.8 -53.1 10.5
vertex 63.8 -48 8.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -59.7 9.2
vertex 101.8 -57.7 10.5
vertex 101.8 -62.8 8.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -62.8 8.1
vertex 63.8 -57.7 10.5
vertex 63.8 -59.7 9.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -48 8.1
vertex 101.8 -51.2 9.2
vertex 101.8 -49.9 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -49.9 7.3
vertex 63.8 -51.2 9.2
vertex 63.8 -48 8.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -61 7.3
vertex 101.8 -59.7 9.2
vertex 101.8 -62.8 8.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -62.8 8.1
vertex 63.8 -59.7 9.2
vertex 63.8 -61 7.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -47.4 5
vertex 101.8 -48 8.1
vertex 101.8 -49.9 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -49.9 7.3
vertex 63.8 -48 8.1
vertex 63.8 -47.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -61 7.3
vertex 101.8 -62.8 8.1
vertex 101.8 -63.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -63.4 5
vertex 63.8 -62.8 8.1
vertex 63.8 -61 7.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -47.4 5
vertex 101.8 -49.9 7.3
vertex 101.8 -49.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -49.4 5
vertex 63.8 -49.9 7.3
vertex 63.8 -47.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -61.4 5
vertex 101.8 -61 7.3
vertex 101.8 -63.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -63.4 5
vertex 63.8 -61 7.3
vertex 63.8 -61.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -61.4 5
vertex 101.8 -63.4 5
vertex 101.8 -62.8 1.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -62.8 1.9
vertex 63.8 -63.4 5
vertex 63.8 -61.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -61 2.7
vertex 101.8 -61.4 5
vertex 101.8 -62.8 1.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -62.8 1.9
vertex 63.8 -61.4 5
vertex 63.8 -61 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -48 1.9
vertex 101.8 -47.4 5
vertex 101.8 -49.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -49.4 5
vertex 63.8 -47.4 5
vertex 63.8 -48 1.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -48 1.9
vertex 101.8 -49.4 5
vertex 101.8 -49.9 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -49.9 2.7
vertex 63.8 -49.4 5
vertex 63.8 -48 1.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -48 1.9
vertex 101.8 -49.9 2.7
vertex 101.8 -51.2 0.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -51.2 0.8
vertex 63.8 -49.9 2.7
vertex 63.8 -48 1.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -59.7 0.8
vertex 101.8 -61 2.7
vertex 101.8 -62.8 1.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -62.8 1.9
vertex 63.8 -61 2.7
vertex 63.8 -59.7 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -49.8 -0.7
vertex 101.8 -48 1.9
vertex 101.8 -51.2 0.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -51.2 0.8
vertex 63.8 -48 1.9
vertex 63.8 -49.8 -0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -59.7 0.8
vertex 101.8 -62.8 1.9
vertex 101.8 -61.1 -0.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -61.1 -0.7
vertex 63.8 -62.8 1.9
vertex 63.8 -59.7 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -49.8 -0.7
vertex 101.8 -51.2 0.8
vertex 101.8 -53.1 -0.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -53.1 -0.5
vertex 63.8 -51.2 0.8
vertex 63.8 -49.8 -0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -57.7 -0.5
vertex 101.8 -59.7 0.8
vertex 101.8 -61.1 -0.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -61.1 -0.7
vertex 63.8 -59.7 0.8
vertex 63.8 -57.7 -0.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -49.8 -0.7
vertex 101.8 -53.1 -0.5
vertex 101.8 -55.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -55.4 -1
vertex 63.8 -53.1 -0.5
vertex 63.8 -49.8 -0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -55.4 -1
vertex 101.8 -57.7 -0.5
vertex 101.8 -61.1 -0.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -61.1 -0.7
vertex 63.8 -57.7 -0.5
vertex 63.8 -55.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -52.4 -2.4
vertex 101.8 -49.8 -0.7
vertex 101.8 -55.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -55.4 -1
vertex 63.8 -49.8 -0.7
vertex 63.8 -52.4 -2.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -55.4 -1
vertex 101.8 -61.1 -0.7
vertex 101.8 -58.5 -2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -58.5 -2.4
vertex 63.8 -61.1 -0.7
vertex 63.8 -55.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -52.4 -2.4
vertex 101.8 -55.4 -1
vertex 101.8 -58.5 -2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -58.5 -2.4
vertex 63.8 -55.4 -1
vertex 63.8 -52.4 -2.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 101.8 -55.4 -3
vertex 101.8 -52.4 -2.4
vertex 101.8 -58.5 -2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 63.8 -58.5 -2.4
vertex 63.8 -52.4 -2.4
vertex 63.8 -55.4 -3
endloop
endfacet
facet normal 0 0.98 0.19
outer loop
vertex 63.8 -47.4 5
vertex 63.8 -48 8.1
vertex 101.8 -48 8.1
endloop
endfacet
facet normal 0 0.98 0.19
outer loop
vertex 63.8 -47.4 5
vertex 101.8 -48 8.1
vertex 101.8 -47.4 5
endloop
endfacet
facet normal 0 0.82 0.57
outer loop
vertex 63.8 -48 8.1
vertex 63.8 -49.8 10.7
vertex 101.8 -49.8 10.7
endloop
endfacet
facet normal 0 0.82 0.57
outer loop
vertex 63.8 -48 8.1
vertex 101.8 -49.8 10.7
vertex 101.8 -48 8.1
endloop
endfacet
facet normal 0 0.55 0.84
outer loop
vertex 63.8 -49.8 10.7
vertex 63.8 -52.4 12.4
vertex 101.8 -52.4 12.4
endloop
endfacet
facet normal 0 0.55 0.84
outer loop
vertex 63.8 -49.8 10.7
vertex 101.8 -52.4 12.4
vertex 101.8 -49.8 10.7
endloop
endfacet
facet normal 0 0.2 0.98
outer loop
vertex 63.8 -52.4 12.4
vertex 63.8 -55.4 13
vertex 101.8 -55.4 13
endloop
endfacet
facet normal 0 0.2 0.98
outer loop
vertex 63.8 -52.4 12.4
vertex 101.8 -55.4 13
vertex 101.8 -52.4 12.4
endloop
endfacet
facet normal 0 -0.19 0.98
outer loop
vertex 63.8 -55.4 13
vertex 63.8 -58.5 12.4
vertex 101.8 -58.5 12.4
endloop
endfacet
facet normal 0 -0.19 0.98
outer loop
vertex 63.8 -55.4 13
vertex 101.8 -58.5 12.4
vertex 101.8 -55.4 13
endloop
endfacet
facet normal 0 -0.55 0.84
outer loop
vertex 63.8 -58.5 12.4
vertex 63.8 -61.1 10.7
vertex 101.8 -61.1 10.7
endloop
endfacet
facet normal 0 -0.55 0.84
outer loop
vertex 63.8 -58.5 12.4
vertex 101.8 -61.1 10.7
vertex 101.8 -58.5 12.4
endloop
endfacet
facet normal 0 -0.84 0.55
outer loop
vertex 63.8 -61.1 10.7
vertex 63.8 -62.8 8.1
vertex 101.8 -62.8 8.1
endloop
endfacet
facet normal 0 -0.84 0.55
outer loop
vertex 63.8 -61.1 10.7
vertex 101.8 -62.8 8.1
vertex 101.8 -61.1 10.7
endloop
endfacet
facet normal 0 -0.98 0.19
outer loop
vertex 63.8 -62.8 8.1
vertex 63.8 -63.4 5
vertex 101.8 -63.4 5
endloop
endfacet
facet normal 0 -0.98 0.19
outer loop
vertex 63.8 -62.8 8.1
vertex 101.8 -63.4 5
vertex 101.8 -62.8 8.1
endloop
endfacet
facet normal 0 -0.98 -0.19
outer loop
vertex 63.8 -63.4 5
vertex 63.8 -62.8 1.9
vertex 101.8 -62.8 1.9
endloop
endfacet
facet normal 0 -0.98 -0.19
outer loop
vertex 63.8 -63.4 5
vertex 101.8 -62.8 1.9
vertex 101.8 -63.4 5
endloop
endfacet
facet normal 0 -0.84 -0.55
outer loop
vertex 63.8 -62.8 1.9
vertex 63.8 -61.1 -0.7
vertex 101.8 -61.1 -0.7
endloop
endfacet
facet normal 0 -0.84 -0.55
outer loop
vertex 63.8 -62.8 1.9
vertex 101.8 -61.1 -0.7
vertex 101.8 -62.8 1.9
endloop
endfacet
facet normal 0 -0.55 -0.84
outer loop
vertex 63.8 -61.1 -0.7
vertex 63.8 -58.5 -2.4
vertex 101.8 -58.5 -2.4
endloop
endfacet
facet normal 0 -0.55 -0.84
outer loop
vertex 63.8 -61.1 -0.7
vertex 101.8 -58.5 -2.4
vertex 101.8 -61.1 -0.7
endloop
endfacet
facet normal 0 -0.19 -0.98
outer loop
vertex 63.8 -58.5 -2.4
vertex 63.8 -55.4 -3
vertex 101.8 -55.4 -3
endloop
endfacet
facet normal 0 -0.19 -0.98
outer loop
vertex 63.8 -58.5 -2.4
vertex 101.8 -55.4 -3
vertex 101.8 -58.5 -2.4
endloop
endfacet
facet normal 0 0.2 -0.98
outer loop
vertex 63.8 -55.4 -3
vertex 63.8 -52.4 -2.4
vertex 101.8 -52.4 -2.4
endloop
endfacet
facet normal 0 0.2 -0.98
outer loop
vertex 63.8 -55.4 -3
vertex 101.8 -52.4 -2.4
vertex 101.8 -55.4 -3
endloop
endfacet
facet normal 0 0.55 -0.84
outer loop
vertex 63.8 -52.4 -2.4
vertex 63.8 -49.8 -0.7
vertex 101.8 -49.8 -0.7
endloop
endfacet
facet normal 0 0.55 -0.84
outer loop
vertex 63.8 -52.4 -2.4
vertex 101.8 -49.8 -0.7
vertex 101.8 -52.4 -2.4
endloop
endfacet
facet normal 0 0.82 -0.57
outer loop
vertex 63.8 -49.8 -0.7
vertex 63.8 -48 1.9
vertex 101.8 -48 1.9
endloop
endfacet
facet normal 0 0.82 -0.57
outer loop
vertex 63.8 -49.8 -0.7
vertex 101.8 -48 1.9
vertex 101.8 -49.8 -0.7
endloop
endfacet
facet normal 0 0.98 -0.19
outer loop
vertex 63.8 -48 1.9
vertex 63.8 -47.4 5
vertex 101.8 -47.4 5
endloop
endfacet
facet normal 0 0.98 -0.19
outer loop
vertex 63.8 -48 1.9
vertex 101.8 -47.4 5
vertex 101.8 -48 1.9
endloop
endfacet
facet normal 0 -0.98 -0.21
outer loop
vertex 101.8 -49.4 5
vertex 101.8 -49.9 7.3
vertex 63.8 -49.9 7.3
endloop
endfacet
facet normal 0 -0.98 -0.21
outer loop
vertex 101.8 -49.4 5
vertex 63.8 -49.9 7.3
vertex 63.8 -49.4 5
endloop
endfacet
facet normal 0 -0.83 -0.56
outer loop
vertex 101.8 -49.9 7.3
vertex 101.8 -51.2 9.2
vertex 63.8 -51.2 9.2
endloop
endfacet
facet normal 0 -0.83 -0.56
outer loop
vertex 101.8 -49.9 7.3
vertex 63.8 -51.2 9.2
vertex 63.8 -49.9 7.3
endloop
endfacet
facet normal 0 -0.56 -0.83
outer loop
vertex 101.8 -51.2 9.2
vertex 101.8 -53.1 10.5
vertex 63.8 -53.1 10.5
endloop
endfacet
facet normal 0 -0.56 -0.83
outer loop
vertex 101.8 -51.2 9.2
vertex 63.8 -53.1 10.5
vertex 63.8 -51.2 9.2
endloop
endfacet
facet normal 0 -0.21 -0.98
outer loop
vertex 101.8 -53.1 10.5
vertex 101.8 -55.4 11
vertex 63.8 -55.4 11
endloop
endfacet
facet normal 0 -0.21 -0.98
outer loop
vertex 101.8 -53.1 10.5
vertex 63.8 -55.4 11
vertex 63.8 -53.1 10.5
endloop
endfacet
facet normal 0 0.21 -0.98
outer loop
vertex 101.8 -55.4 11
vertex 101.8 -57.7 10.5
vertex 63.8 -57.7 10.5
endloop
endfacet
facet normal 0 0.21 -0.98
outer loop
vertex 101.8 -55.4 11
vertex 63.8 -57.7 10.5
vertex 63.8 -55.4 11
endloop
endfacet
facet normal 0 0.54 -0.84
outer loop
vertex 101.8 -57.7 10.5
vertex 101.8 -59.7 9.2
vertex 63.8 -59.7 9.2
endloop
endfacet
facet normal 0 0.54 -0.84
outer loop
vertex 101.8 -57.7 10.5
vertex 63.8 -59.7 9.2
vertex 63.8 -57.7 10.5
endloop
endfacet
facet normal 0 0.83 -0.56
outer loop
vertex 101.8 -59.7 9.2
vertex 101.8 -61 7.3
vertex 63.8 -61 7.3
endloop
endfacet
facet normal 0 0.83 -0.56
outer loop
vertex 101.8 -59.7 9.2
vertex 63.8 -61 7.3
vertex 63.8 -59.7 9.2
endloop
endfacet
facet normal 0 0.99 -0.17
outer loop
vertex 101.8 -61 7.3
vertex 101.8 -61.4 5
vertex 63.8 -61.4 5
endloop
endfacet
facet normal 0 0.99 -0.17
outer loop
vertex 101.8 -61 7.3
vertex 63.8 -61.4 5
vertex 63.8 -61 7.3
endloop
endfacet
facet normal 0 0.99 0.17
outer loop
vertex 101.8 -61.4 5
vertex 101.8 -61 2.7
vertex 63.8 -61 2.7
endloop
endfacet
facet normal 0 0.99 0.17
outer loop
vertex 101.8 -61.4 5
vertex 63.8 -61 2.7
vertex 63.8 -61.4 5
endloop
endfacet
facet normal 0 0.83 0.56
outer loop
vertex 101.8 -61 2.7
vertex 101.8 -59.7 0.8
vertex 63.8 -59.7 0.8
endloop
endfacet
facet normal 0 0.83 0.56
outer loop
vertex 101.8 -61 2.7
vertex 63.8 -59.7 0.8
vertex 63.8 -61 2.7
endloop
endfacet
facet normal 0 0.54 0.84
outer loop
vertex 101.8 -59.7 0.8
vertex 101.8 -57.7 -0.5
vertex 63.8 -57.7 -0.5
endloop
endfacet
facet normal 0 0.54 0.84
outer loop
vertex 101.8 -59.7 0.8
vertex 63.8 -57.7 -0.5
vertex 63.8 -59.7 0.8
endloop
endfacet
facet normal 0 0.21 0.98
outer loop
vertex 101.8 -57.7 -0.5
vertex 101.8 -55.4 -1
vertex 63.8 -55.4 -1
endloop
endfacet
facet normal 0 0.21 0.98
outer loop
vertex 101.8 -57.7 -0.5
vertex 63.8 -55.4 -1
vertex 63.8 -57.7 -0.5
endloop
endfacet
facet normal 0 -0.21 0.98
outer loop
vertex 101.8 -55.4 -1
vertex 101.8 -53.1 -0.5
vertex 63.8 -53.1 -0.5
endloop
endfacet
facet normal 0 -0.21 0.98
outer loop
vertex 101.8 -55.4 -1
vertex 63.8 -53.1 -0.5
vertex 63.8 -55.4 -1
endloop
endfacet
facet normal 0 -0.56 0.83
outer loop
vertex 101.8 -53.1 -0.5
vertex 101.8 -51.2 0.8
vertex 63.8 -51.2 0.8
endloop
endfacet
facet normal 0 -0.56 0.83
outer loop
vertex 101.8 -53.1 -0.5
vertex 63.8 -51.2 0.8
vertex 63.8 -53.1 -0.5
endloop
endfacet
facet normal 0 -0.83 0.56
outer loop
vertex 101.8 -51.2 0.8
vertex 101.8 -49.9 2.7
vertex 63.8 -49.9 2.7
endloop
endfacet
facet normal 0 -0.83 0.56
outer loop
vertex 101.8 -51.2 0.8
vertex 63.8 -49.9 2.7
vertex 63.8 -51.2 0.8
endloop
endfacet
facet normal 0 -0.98 0.21
outer loop
vertex 101.8 -49.9 2.7
vertex 101.8 -49.4 5
vertex 63.8 -49.4 5
endloop
endfacet
facet normal 0 -0.98 0.21
outer loop
vertex 101.8 -49.9 2.7
vertex 63.8 -49.4 5
vertex 63.8 -49.9 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -49.6 15
vertex 106.5 -53.4 16.5
vertex 106.5 -57.5 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -57.5 16.5
vertex 64 -53.4 16.5
vertex 64 -49.6 15
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -49.6 15
vertex 106.5 -57.5 16.5
vertex 106.5 -61.3 15
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -61.3 15
vertex 64 -57.5 16.5
vertex 64 -49.6 15
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -46.5 12.5
vertex 106.5 -49.6 15
vertex 106.5 -61.3 15
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -61.3 15
vertex 64 -49.6 15
vertex 64 -46.5 12.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -46.5 12.5
vertex 106.5 -61.3 15
vertex 106.5 -53.9 13.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -53.9 13.2
vertex 64 -61.3 15
vertex 64 -46.5 12.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -53.9 13.2
vertex 106.5 -61.3 15
vertex 106.5 -56.8 13.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -56.8 13.2
vertex 64 -61.3 15
vertex 64 -53.9 13.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -56.8 13.2
vertex 106.5 -61.3 15
vertex 106.5 -64.3 12.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -64.3 12.5
vertex 64 -61.3 15
vertex 64 -56.8 13.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -46.5 12.5
vertex 106.5 -53.9 13.2
vertex 106.5 -51.3 12.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -51.3 12.1
vertex 64 -53.9 13.2
vertex 64 -46.5 12.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -59.5 12.1
vertex 106.5 -56.8 13.2
vertex 106.5 -64.3 12.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -64.3 12.5
vertex 64 -56.8 13.2
vertex 64 -59.5 12.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -44.5 8.9
vertex 106.5 -46.5 12.5
vertex 106.5 -51.3 12.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -51.3 12.1
vertex 64 -46.5 12.5
vertex 64 -44.5 8.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -59.5 12.1
vertex 106.5 -64.3 12.5
vertex 106.5 -66.4 8.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -66.4 8.9
vertex 64 -64.3 12.5
vertex 64 -59.5 12.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -44.5 8.9
vertex 106.5 -51.3 12.1
vertex 106.5 -49.1 10.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -49.1 10.4
vertex 64 -51.3 12.1
vertex 64 -44.5 8.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -61.8 10.4
vertex 106.5 -59.5 12.1
vertex 106.5 -66.4 8.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -66.4 8.9
vertex 64 -59.5 12.1
vertex 64 -61.8 10.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -44.5 8.9
vertex 106.5 -49.1 10.4
vertex 106.5 -47.6 7.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -47.6 7.8
vertex 64 -49.1 10.4
vertex 64 -44.5 8.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -63.3 7.8
vertex 106.5 -61.8 10.4
vertex 106.5 -66.4 8.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -66.4 8.9
vertex 64 -61.8 10.4
vertex 64 -63.3 7.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -43.8 5
vertex 106.5 -44.5 8.9
vertex 106.5 -47.6 7.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -47.6 7.8
vertex 64 -44.5 8.9
vertex 64 -43.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -63.3 7.8
vertex 106.5 -66.4 8.9
vertex 106.5 -67.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -67.1 5
vertex 64 -66.4 8.9
vertex 64 -63.3 7.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -43.8 5
vertex 106.5 -47.6 7.8
vertex 106.5 -47.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -47.1 5
vertex 64 -47.6 7.8
vertex 64 -43.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -63.8 5
vertex 106.5 -63.3 7.8
vertex 106.5 -67.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -67.1 5
vertex 64 -63.3 7.8
vertex 64 -63.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -63.8 5
vertex 106.5 -67.1 5
vertex 106.5 -66.4 1.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -66.4 1.1
vertex 64 -67.1 5
vertex 64 -63.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -63.3 2.2
vertex 106.5 -63.8 5
vertex 106.5 -66.4 1.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -66.4 1.1
vertex 64 -63.8 5
vertex 64 -63.3 2.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -44.5 1.1
vertex 106.5 -43.8 5
vertex 106.5 -47.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -47.1 5
vertex 64 -43.8 5
vertex 64 -44.5 1.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -44.5 1.1
vertex 106.5 -47.1 5
vertex 106.5 -47.6 2.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -47.6 2.2
vertex 64 -47.1 5
vertex 64 -44.5 1.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -44.5 1.1
vertex 106.5 -47.6 2.2
vertex 106.5 -49.1 -0.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -49.1 -0.4
vertex 64 -47.6 2.2
vertex 64 -44.5 1.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -61.8 -0.4
vertex 106.5 -63.3 2.2
vertex 106.5 -66.4 1.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -66.4 1.1
vertex 64 -63.3 2.2
vertex 64 -61.8 -0.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -46.5 -2.5
vertex 106.5 -44.5 1.1
vertex 106.5 -49.1 -0.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -49.1 -0.4
vertex 64 -44.5 1.1
vertex 64 -46.5 -2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -61.8 -0.4
vertex 106.5 -66.4 1.1
vertex 106.5 -64.3 -2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -64.3 -2.5
vertex 64 -66.4 1.1
vertex 64 -61.8 -0.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -46.5 -2.5
vertex 106.5 -49.1 -0.4
vertex 106.5 -51.3 -2.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -51.3 -2.1
vertex 64 -49.1 -0.4
vertex 64 -46.5 -2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -59.5 -2.1
vertex 106.5 -61.8 -0.4
vertex 106.5 -64.3 -2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -64.3 -2.5
vertex 64 -61.8 -0.4
vertex 64 -59.5 -2.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -46.5 -2.5
vertex 106.5 -51.3 -2.1
vertex 106.5 -53.9 -3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -53.9 -3.2
vertex 64 -51.3 -2.1
vertex 64 -46.5 -2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -56.8 -3.2
vertex 106.5 -59.5 -2.1
vertex 106.5 -64.3 -2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -64.3 -2.5
vertex 64 -59.5 -2.1
vertex 64 -56.8 -3.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -49.6 -5
vertex 106.5 -46.5 -2.5
vertex 106.5 -53.9 -3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -53.9 -3.2
vertex 64 -46.5 -2.5
vertex 64 -49.6 -5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -56.8 -3.2
vertex 106.5 -64.3 -2.5
vertex 106.5 -61.3 -5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -61.3 -5
vertex 64 -64.3 -2.5
vertex 64 -56.8 -3.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -49.6 -5
vertex 106.5 -53.9 -3.2
vertex 106.5 -56.8 -3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -56.8 -3.2
vertex 64 -53.9 -3.2
vertex 64 -49.6 -5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -49.6 -5
vertex 106.5 -56.8 -3.2
vertex 106.5 -61.3 -5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -61.3 -5
vertex 64 -56.8 -3.2
vertex 64 -49.6 -5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -53.4 -6.5
vertex 106.5 -49.6 -5
vertex 106.5 -61.3 -5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -61.3 -5
vertex 64 -49.6 -5
vertex 64 -53.4 -6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 106.5 -53.4 -6.5
vertex 106.5 -61.3 -5
vertex 106.5 -57.5 -6.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 64 -57.5 -6.5
vertex 64 -61.3 -5
vertex 64 -53.4 -6.5
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex 64 -43.8 5
vertex 64 -44.5 8.9
vertex 106.5 -44.5 8.9
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex 64 -43.8 5
vertex 106.5 -44.5 8.9
vertex 106.5 -43.8 5
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex 64 -44.5 8.9
vertex 64 -46.5 12.5
vertex 106.5 -46.5 12.5
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex 64 -44.5 8.9
vertex 106.5 -46.5 12.5
vertex 106.5 -44.5 8.9
endloop
endfacet
facet normal 0 0.63 0.78
outer loop
vertex 64 -46.5 12.5
vertex 64 -49.6 15
vertex 106.5 -49.6 15
endloop
endfacet
facet normal 0 0.63 0.78
outer loop
vertex 64 -46.5 12.5
vertex 106.5 -49.6 15
vertex 106.5 -46.5 12.5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex 64 -49.6 15
vertex 64 -53.4 16.5
vertex 106.5 -53.4 16.5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex 64 -49.6 15
vertex 106.5 -53.4 16.5
vertex 106.5 -49.6 15
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 64 -53.4 16.5
vertex 64 -57.5 16.5
vertex 106.5 -57.5 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 64 -53.4 16.5
vertex 106.5 -57.5 16.5
vertex 106.5 -53.4 16.5
endloop
endfacet
facet normal 0 -0.37 0.93
outer loop
vertex 64 -57.5 16.5
vertex 64 -61.3 15
vertex 106.5 -61.3 15
endloop
endfacet
facet normal 0 -0.37 0.93
outer loop
vertex 64 -57.5 16.5
vertex 106.5 -61.3 15
vertex 106.5 -57.5 16.5
endloop
endfacet
facet normal 0 -0.64 0.77
outer loop
vertex 64 -61.3 15
vertex 64 -64.3 12.5
vertex 106.5 -64.3 12.5
endloop
endfacet
facet normal 0 -0.64 0.77
outer loop
vertex 64 -61.3 15
vertex 106.5 -64.3 12.5
vertex 106.5 -61.3 15
endloop
endfacet
facet normal 0 -0.86 0.5
outer loop
vertex 64 -64.3 12.5
vertex 64 -66.4 8.9
vertex 106.5 -66.4 8.9
endloop
endfacet
facet normal 0 -0.86 0.5
outer loop
vertex 64 -64.3 12.5
vertex 106.5 -66.4 8.9
vertex 106.5 -64.3 12.5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex 64 -66.4 8.9
vertex 64 -67.1 5
vertex 106.5 -67.1 5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex 64 -66.4 8.9
vertex 106.5 -67.1 5
vertex 106.5 -66.4 8.9
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex 64 -67.1 5
vertex 64 -66.4 1.1
vertex 106.5 -66.4 1.1
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex 64 -67.1 5
vertex 106.5 -66.4 1.1
vertex 106.5 -67.1 5
endloop
endfacet
facet normal 0 -0.86 -0.5
outer loop
vertex 64 -66.4 1.1
vertex 64 -64.3 -2.5
vertex 106.5 -64.3 -2.5
endloop
endfacet
facet normal 0 -0.86 -0.5
outer loop
vertex 64 -66.4 1.1
vertex 106.5 -64.3 -2.5
vertex 106.5 -66.4 1.1
endloop
endfacet
facet normal 0 -0.64 -0.77
outer loop
vertex 64 -64.3 -2.5
vertex 64 -61.3 -5
vertex 106.5 -61.3 -5
endloop
endfacet
facet normal 0 -0.64 -0.77
outer loop
vertex 64 -64.3 -2.5
vertex 106.5 -61.3 -5
vertex 106.5 -64.3 -2.5
endloop
endfacet
facet normal 0 -0.37 -0.93
outer loop
vertex 64 -61.3 -5
vertex 64 -57.5 -6.5
vertex 106.5 -57.5 -6.5
endloop
endfacet
facet normal 0 -0.37 -0.93
outer loop
vertex 64 -61.3 -5
vertex 106.5 -57.5 -6.5
vertex 106.5 -61.3 -5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 64 -57.5 -6.5
vertex 64 -53.4 -6.5
vertex 106.5 -53.4 -6.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 64 -57.5 -6.5
vertex 106.5 -53.4 -6.5
vertex 106.5 -57.5 -6.5
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex 64 -53.4 -6.5
vertex 64 -49.6 -5
vertex 106.5 -49.6 -5
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex 64 -53.4 -6.5
vertex 106.5 -49.6 -5
vertex 106.5 -53.4 -6.5
endloop
endfacet
facet normal 0 0.63 -0.78
outer loop
vertex 64 -49.6 -5
vertex 64 -46.5 -2.5
vertex 106.5 -46.5 -2.5
endloop
endfacet
facet normal 0 0.63 -0.78
outer loop
vertex 64 -49.6 -5
vertex 106.5 -46.5 -2.5
vertex 106.5 -49.6 -5
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex 64 -46.5 -2.5
vertex 64 -44.5 1.1
vertex 106.5 -44.5 1.1
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex 64 -46.5 -2.5
vertex 106.5 -44.5 1.1
vertex 106.5 -46.5 -2.5
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex 64 -44.5 1.1
vertex 64 -43.8 5
vertex 106.5 -43.8 5
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex 64 -44.5 1.1
vertex 106.5 -43.8 5
vertex 106.5 -44.5 1.1
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex 106.5 -47.1 5
vertex 106.5 -47.6 7.8
vertex 64 -47.6 7.8
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex 106.5 -47.1 5
vertex 64 -47.6 7.8
vertex 64 -47.1 5
endloop
endfacet
facet normal 0 -0.87 -0.5
outer loop
vertex 106.5 -47.6 7.8
vertex 106.5 -49.1 10.4
vertex 64 -49.1 10.4
endloop
endfacet
facet normal 0 -0.87 -0.5
outer loop
vertex 106.5 -47.6 7.8
vertex 64 -49.1 10.4
vertex 64 -47.6 7.8
endloop
endfacet
facet normal 0 -0.61 -0.79
outer loop
vertex 106.5 -49.1 10.4
vertex 106.5 -51.3 12.1
vertex 64 -51.3 12.1
endloop
endfacet
facet normal 0 -0.61 -0.79
outer loop
vertex 106.5 -49.1 10.4
vertex 64 -51.3 12.1
vertex 64 -49.1 10.4
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex 106.5 -51.3 12.1
vertex 106.5 -53.9 13.2
vertex 64 -53.9 13.2
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex 106.5 -51.3 12.1
vertex 64 -53.9 13.2
vertex 64 -51.3 12.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 106.5 -53.9 13.2
vertex 106.5 -56.8 13.2
vertex 64 -56.8 13.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 106.5 -53.9 13.2
vertex 64 -56.8 13.2
vertex 64 -53.9 13.2
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex 106.5 -56.8 13.2
vertex 106.5 -59.5 12.1
vertex 64 -59.5 12.1
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex 106.5 -56.8 13.2
vertex 64 -59.5 12.1
vertex 64 -56.8 13.2
endloop
endfacet
facet normal 0 0.59 -0.8
outer loop
vertex 106.5 -59.5 12.1
vertex 106.5 -61.8 10.4
vertex 64 -61.8 10.4
endloop
endfacet
facet normal 0 0.59 -0.8
outer loop
vertex 106.5 -59.5 12.1
vertex 64 -61.8 10.4
vertex 64 -59.5 12.1
endloop
endfacet
facet normal 0 0.87 -0.5
outer loop
vertex 106.5 -61.8 10.4
vertex 106.5 -63.3 7.8
vertex 64 -63.3 7.8
endloop
endfacet
facet normal 0 0.87 -0.5
outer loop
vertex 106.5 -61.8 10.4
vertex 64 -63.3 7.8
vertex 64 -61.8 10.4
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex 106.5 -63.3 7.8
vertex 106.5 -63.8 5
vertex 64 -63.8 5
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex 106.5 -63.3 7.8
vertex 64 -63.8 5
vertex 64 -63.3 7.8
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex 106.5 -63.8 5
vertex 106.5 -63.3 2.2
vertex 64 -63.3 2.2
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex 106.5 -63.8 5
vertex 64 -63.3 2.2
vertex 64 -63.8 5
endloop
endfacet
facet normal 0 0.87 0.5
outer loop
vertex 106.5 -63.3 2.2
vertex 106.5 -61.8 -0.4
vertex 64 -61.8 -0.4
endloop
endfacet
facet normal 0 0.87 0.5
outer loop
vertex 106.5 -63.3 2.2
vertex 64 -61.8 -0.4
vertex 64 -63.3 2.2
endloop
endfacet
facet normal 0 0.59 0.8
outer loop
vertex 106.5 -61.8 -0.4
vertex 106.5 -59.5 -2.1
vertex 64 -59.5 -2.1
endloop
endfacet
facet normal 0 0.59 0.8
outer loop
vertex 106.5 -61.8 -0.4
vertex 64 -59.5 -2.1
vertex 64 -61.8 -0.4
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex 106.5 -59.5 -2.1
vertex 106.5 -56.8 -3.2
vertex 64 -56.8 -3.2
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex 106.5 -59.5 -2.1
vertex 64 -56.8 -3.2
vertex 64 -59.5 -2.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 106.5 -56.8 -3.2
vertex 106.5 -53.9 -3.2
vertex 64 -53.9 -3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 106.5 -56.8 -3.2
vertex 64 -53.9 -3.2
vertex 64 -56.8 -3.2
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex 106.5 -53.9 -3.2
vertex 106.5 -51.3 -2.1
vertex 64 -51.3 -2.1
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex 106.5 -53.9 -3.2
vertex 64 -51.3 -2.1
vertex 64 -53.9 -3.2
endloop
endfacet
facet normal 0 -0.61 0.79
outer loop
vertex 106.5 -51.3 -2.1
vertex 106.5 -49.1 -0.4
vertex 64 -49.1 -0.4
endloop
endfacet
facet normal 0 -0.61 0.79
outer loop
vertex 106.5 -51.3 -2.1
vertex 64 -49.1 -0.4
vertex 64 -51.3 -2.1
endloop
endfacet
facet normal 0 -0.87 0.5
outer loop
vertex 106.5 -49.1 -0.4
vertex 106.5 -47.6 2.2
vertex 64 -47.6 2.2
endloop
endfacet
facet normal 0 -0.87 0.5
outer loop
vertex 106.5 -49.1 -0.4
vertex 64 -47.6 2.2
vertex 64 -49.1 -0.4
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex 106.5 -47.6 2.2
vertex 106.5 -47.1 5
vertex 64 -47.1 5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex 106.5 -47.6 2.2
vertex 64 -47.1 5
vertex 64 -47.6 2.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -37 -49.4 5
vertex -37 -52.2 10
vertex -37 -58.7 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -51.8 -58.7 10
vertex -51.8 -52.2 10
vertex -51.8 -49.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -37 -49.4 5
vertex -37 -58.7 10
vertex -37 -61.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -51.8 -61.4 5
vertex -51.8 -58.7 10
vertex -51.8 -49.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -37 -49.4 5
vertex -37 -61.4 5
vertex -37 -58.7 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -51.8 -58.7 0
vertex -51.8 -61.4 5
vertex -51.8 -49.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -37 -52.2 0
vertex -37 -49.4 5
vertex -37 -58.7 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -51.8 -58.7 0
vertex -51.8 -49.4 5
vertex -51.8 -52.2 0
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex -51.8 -52.2 0
vertex -51.8 -49.4 5
vertex -37 -49.4 5
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex -51.8 -52.2 0
vertex -37 -49.4 5
vertex -37 -52.2 0
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex -51.8 -49.4 5
vertex -51.8 -52.2 10
vertex -37 -52.2 10
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex -51.8 -49.4 5
vertex -37 -52.2 10
vertex -37 -49.4 5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -51.8 -52.2 10
vertex -51.8 -58.7 10
vertex -37 -58.7 10
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -51.8 -52.2 10
vertex -37 -58.7 10
vertex -37 -52.2 10
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex -51.8 -58.7 10
vertex -51.8 -61.4 5
vertex -37 -61.4 5
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex -51.8 -58.7 10
vertex -37 -61.4 5
vertex -37 -58.7 10
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex -51.8 -61.4 5
vertex -51.8 -58.7 0
vertex -37 -58.7 0
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex -51.8 -61.4 5
vertex -37 -58.7 0
vertex -37 -61.4 5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -51.8 -58.7 0
vertex -51.8 -52.2 0
vertex -37 -52.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -51.8 -58.7 0
vertex -37 -52.2 0
vertex -37 -58.7 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -35.3 -49.7 5
vertex -35.3 -52.3 9.7
vertex -35.3 -58.5 9.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37 -58.5 9.7
vertex -37 -52.3 9.7
vertex -37 -49.7 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -35.3 -49.7 5
vertex -35.3 -58.5 9.7
vertex -35.3 -61.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37 -61.1 5
vertex -37 -58.5 9.7
vertex -37 -49.7 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -35.3 -49.7 5
vertex -35.3 -61.1 5
vertex -35.3 -58.5 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37 -58.5 0.3
vertex -37 -61.1 5
vertex -37 -49.7 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -35.3 -52.3 0.3
vertex -35.3 -49.7 5
vertex -35.3 -58.5 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37 -58.5 0.3
vertex -37 -49.7 5
vertex -37 -52.3 0.3
endloop
endfacet
facet normal 0 0.88 -0.48
outer loop
vertex -37 -52.3 0.3
vertex -37 -49.7 5
vertex -35.3 -49.7 5
endloop
endfacet
facet normal 0 0.88 -0.48
outer loop
vertex -37 -52.3 0.3
vertex -35.3 -49.7 5
vertex -35.3 -52.3 0.3
endloop
endfacet
facet normal 0 0.88 0.48
outer loop
vertex -37 -49.7 5
vertex -37 -52.3 9.7
vertex -35.3 -52.3 9.7
endloop
endfacet
facet normal 0 0.88 0.48
outer loop
vertex -37 -49.7 5
vertex -35.3 -52.3 9.7
vertex -35.3 -49.7 5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37 -52.3 9.7
vertex -37 -58.5 9.7
vertex -35.3 -58.5 9.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37 -52.3 9.7
vertex -35.3 -58.5 9.7
vertex -35.3 -52.3 9.7
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex -37 -58.5 9.7
vertex -37 -61.1 5
vertex -35.3 -61.1 5
endloop
endfacet
facet normal 0 -0.88 0.48
outer loop
vertex -37 -58.5 9.7
vertex -35.3 -61.1 5
vertex -35.3 -58.5 9.7
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex -37 -61.1 5
vertex -37 -58.5 0.3
vertex -35.3 -58.5 0.3
endloop
endfacet
facet normal 0 -0.88 -0.48
outer loop
vertex -37 -61.1 5
vertex -35.3 -58.5 0.3
vertex -35.3 -61.1 5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37 -58.5 0.3
vertex -37 -52.3 0.3
vertex -35.3 -52.3 0.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37 -58.5 0.3
vertex -35.3 -52.3 0.3
vertex -35.3 -58.5 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -57 -61.4 0
vertex -57 -61.4 10
vertex -57 -49.4 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -57 -61.4 0
vertex -57 -49.4 10
vertex -57 -49.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -57 -49.4 0
vertex -57 -49.4 10
vertex -56.2 -49.4 10
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -57 -49.4 0
vertex -56.2 -49.4 10
vertex -56.2 -49.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -56.2 -49.4 0
vertex -56.2 -49.4 10
vertex -56.2 -61.4 10
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -56.2 -49.4 0
vertex -56.2 -61.4 10
vertex -56.2 -61.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -56.2 -61.4 0
vertex -56.2 -61.4 10
vertex -57 -61.4 10
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -56.2 -61.4 0
vertex -57 -61.4 10
vertex -57 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -57 -49.4 0
vertex -56.2 -49.4 0
vertex -56.2 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -57 -49.4 0
vertex -56.2 -61.4 0
vertex -57 -61.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -56.2 -49.4 10
vertex -57 -49.4 10
vertex -57 -61.4 10
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -56.2 -49.4 10
vertex -57 -61.4 10
vertex -56.2 -61.4 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -61 -61.4 0
vertex -61 -61.4 10
vertex -61 -49.4 10
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -61 -61.4 0
vertex -61 -49.4 10
vertex -61 -49.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -61 -49.4 0
vertex -61 -49.4 10
vertex -60.2 -49.4 10
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -61 -49.4 0
vertex -60.2 -49.4 10
vertex -60.2 -49.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60.2 -49.4 0
vertex -60.2 -49.4 10
vertex -60.2 -61.4 10
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60.2 -49.4 0
vertex -60.2 -61.4 10
vertex -60.2 -61.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -60.2 -61.4 0
vertex -60.2 -61.4 10
vertex -61 -61.4 10
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -60.2 -61.4 0
vertex -61 -61.4 10
vertex -61 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -61 -49.4 0
vertex -60.2 -49.4 0
vertex -60.2 -61.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -61 -49.4 0
vertex -60.2 -61.4 0
vertex -61 -61.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -60.2 -49.4 10
vertex -61 -49.4 10
vertex -61 -61.4 10
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -60.2 -49.4 10
vertex -61 -61.4 10
vertex -60.2 -61.4 10
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57 -53.2 7.3
vertex -57 -55.4 8.2
vertex -57 -57.7 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -60.2 -57.7 7.3
vertex -60.2 -55.4 8.2
vertex -60.2 -53.2 7.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57 -52.2 5
vertex -57 -53.2 7.3
vertex -57 -57.7 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -60.2 -57.7 7.3
vertex -60.2 -53.2 7.3
vertex -60.2 -52.2 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57 -52.2 5
vertex -57 -57.7 7.3
vertex -57 -58.6 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -60.2 -58.6 5
vertex -60.2 -57.7 7.3
vertex -60.2 -52.2 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57 -52.2 5
vertex -57 -58.6 5
vertex -57 -57.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -60.2 -57.7 2.7
vertex -60.2 -58.6 5
vertex -60.2 -52.2 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57 -53.2 2.7
vertex -57 -52.2 5
vertex -57 -57.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -60.2 -57.7 2.7
vertex -60.2 -52.2 5
vertex -60.2 -53.2 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57 -55.4 1.8
vertex -57 -53.2 2.7
vertex -57 -57.7 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -60.2 -57.7 2.7
vertex -60.2 -53.2 2.7
vertex -60.2 -55.4 1.8
endloop
endfacet
facet normal 0 0.92 0.4
outer loop
vertex -60.2 -52.2 5
vertex -60.2 -53.2 7.3
vertex -57 -53.2 7.3
endloop
endfacet
facet normal 0 0.92 0.4
outer loop
vertex -60.2 -52.2 5
vertex -57 -53.2 7.3
vertex -57 -52.2 5
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex -60.2 -53.2 7.3
vertex -60.2 -55.4 8.2
vertex -57 -55.4 8.2
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex -60.2 -53.2 7.3
vertex -57 -55.4 8.2
vertex -57 -53.2 7.3
endloop
endfacet
facet normal 0 -0.36 0.93
outer loop
vertex -60.2 -55.4 8.2
vertex -60.2 -57.7 7.3
vertex -57 -57.7 7.3
endloop
endfacet
facet normal 0 -0.36 0.93
outer loop
vertex -60.2 -55.4 8.2
vertex -57 -57.7 7.3
vertex -57 -55.4 8.2
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex -60.2 -57.7 7.3
vertex -60.2 -58.6 5
vertex -57 -58.6 5
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex -60.2 -57.7 7.3
vertex -57 -58.6 5
vertex -57 -57.7 7.3
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex -60.2 -58.6 5
vertex -60.2 -57.7 2.7
vertex -57 -57.7 2.7
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex -60.2 -58.6 5
vertex -57 -57.7 2.7
vertex -57 -58.6 5
endloop
endfacet
facet normal 0 -0.36 -0.93
outer loop
vertex -60.2 -57.7 2.7
vertex -60.2 -55.4 1.8
vertex -57 -55.4 1.8
endloop
endfacet
facet normal 0 -0.36 -0.93
outer loop
vertex -60.2 -57.7 2.7
vertex -57 -55.4 1.8
vertex -57 -57.7 2.7
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex -60.2 -55.4 1.8
vertex -60.2 -53.2 2.7
vertex -57 -53.2 2.7
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex -60.2 -55.4 1.8
vertex -57 -53.2 2.7
vertex -57 -55.4 1.8
endloop
endfacet
facet normal 0 0.92 -0.4
outer loop
vertex -60.2 -53.2 2.7
vertex -60.2 -52.2 5
vertex -57 -52.2 5
endloop
endfacet
facet normal 0 0.92 -0.4
outer loop
vertex -60.2 -53.2 2.7
vertex -57 -52.2 5
vertex -57 -53.2 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -56.2 8.3
vertex -57.2 -58 9.1
vertex -57.2 -59.9 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -58.6 -59.9 8.3
vertex -58.6 -58 9.1
vertex -58.6 -56.2 8.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -55.4 6.5
vertex -57.2 -56.2 8.3
vertex -57.2 -59.9 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -58.6 -59.9 8.3
vertex -58.6 -56.2 8.3
vertex -58.6 -55.4 6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -55.4 6.5
vertex -57.2 -59.9 8.3
vertex -57.2 -60.6 6.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -58.6 -60.6 6.5
vertex -58.6 -59.9 8.3
vertex -58.6 -55.4 6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -55.4 6.5
vertex -57.2 -60.6 6.5
vertex -57.2 -59.9 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -58.6 -59.9 4.7
vertex -58.6 -60.6 6.5
vertex -58.6 -55.4 6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -56.2 4.7
vertex -57.2 -55.4 6.5
vertex -57.2 -59.9 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -58.6 -59.9 4.7
vertex -58.6 -55.4 6.5
vertex -58.6 -56.2 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -58 3.9
vertex -57.2 -56.2 4.7
vertex -57.2 -59.9 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -58.6 -59.9 4.7
vertex -58.6 -56.2 4.7
vertex -58.6 -58 3.9
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex -58.6 -55.4 6.5
vertex -58.6 -56.2 8.3
vertex -57.2 -56.2 8.3
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex -58.6 -55.4 6.5
vertex -57.2 -56.2 8.3
vertex -57.2 -55.4 6.5
endloop
endfacet
facet normal 0 0.41 0.91
outer loop
vertex -58.6 -56.2 8.3
vertex -58.6 -58 9.1
vertex -57.2 -58 9.1
endloop
endfacet
facet normal 0 0.41 0.91
outer loop
vertex -58.6 -56.2 8.3
vertex -57.2 -58 9.1
vertex -57.2 -56.2 8.3
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex -58.6 -58 9.1
vertex -58.6 -59.9 8.3
vertex -57.2 -59.9 8.3
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex -58.6 -58 9.1
vertex -57.2 -59.9 8.3
vertex -57.2 -58 9.1
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex -58.6 -59.9 8.3
vertex -58.6 -60.6 6.5
vertex -57.2 -60.6 6.5
endloop
endfacet
facet normal 0 -0.93 0.36
outer loop
vertex -58.6 -59.9 8.3
vertex -57.2 -60.6 6.5
vertex -57.2 -59.9 8.3
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex -58.6 -60.6 6.5
vertex -58.6 -59.9 4.7
vertex -57.2 -59.9 4.7
endloop
endfacet
facet normal 0 -0.93 -0.36
outer loop
vertex -58.6 -60.6 6.5
vertex -57.2 -59.9 4.7
vertex -57.2 -60.6 6.5
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex -58.6 -59.9 4.7
vertex -58.6 -58 3.9
vertex -57.2 -58 3.9
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex -58.6 -59.9 4.7
vertex -57.2 -58 3.9
vertex -57.2 -59.9 4.7
endloop
endfacet
facet normal 0 0.41 -0.91
outer loop
vertex -58.6 -58 3.9
vertex -58.6 -56.2 4.7
vertex -57.2 -56.2 4.7
endloop
endfacet
facet normal 0 0.41 -0.91
outer loop
vertex -58.6 -58 3.9
vertex -57.2 -56.2 4.7
vertex -57.2 -58 3.9
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex -58.6 -56.2 4.7
vertex -58.6 -55.4 6.5
vertex -57.2 -55.4 6.5
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex -58.6 -56.2 4.7
vertex -57.2 -55.4 6.5
vertex -57.2 -56.2 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60 -54.4 6.1
vertex -60 -55.4 6.5
vertex -60 -56.5 6.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -72 -56.5 6.1
vertex -72 -55.4 6.5
vertex -72 -54.4 6.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60 -53.9 5
vertex -60 -54.4 6.1
vertex -60 -56.5 6.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -72 -56.5 6.1
vertex -72 -54.4 6.1
vertex -72 -53.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60 -53.9 5
vertex -60 -56.5 6.1
vertex -60 -56.9 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -72 -56.9 5
vertex -72 -56.5 6.1
vertex -72 -53.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60 -53.9 5
vertex -60 -56.9 5
vertex -60 -56.5 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -72 -56.5 3.9
vertex -72 -56.9 5
vertex -72 -53.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60 -54.4 3.9
vertex -60 -53.9 5
vertex -60 -56.5 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -72 -56.5 3.9
vertex -72 -53.9 5
vertex -72 -54.4 3.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -60 -55.4 3.5
vertex -60 -54.4 3.9
vertex -60 -56.5 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -72 -56.5 3.9
vertex -72 -54.4 3.9
vertex -72 -55.4 3.5
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex -72 -53.9 5
vertex -72 -54.4 6.1
vertex -60 -54.4 6.1
endloop
endfacet
facet normal 0 0.91 0.41
outer loop
vertex -72 -53.9 5
vertex -60 -54.4 6.1
vertex -60 -53.9 5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex -72 -54.4 6.1
vertex -72 -55.4 6.5
vertex -60 -55.4 6.5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex -72 -54.4 6.1
vertex -60 -55.4 6.5
vertex -60 -54.4 6.1
endloop
endfacet
facet normal 0 -0.34 0.94
outer loop
vertex -72 -55.4 6.5
vertex -72 -56.5 6.1
vertex -60 -56.5 6.1
endloop
endfacet
facet normal 0 -0.34 0.94
outer loop
vertex -72 -55.4 6.5
vertex -60 -56.5 6.1
vertex -60 -55.4 6.5
endloop
endfacet
facet normal 0 -0.94 0.34
outer loop
vertex -72 -56.5 6.1
vertex -72 -56.9 5
vertex -60 -56.9 5
endloop
endfacet
facet normal 0 -0.94 0.34
outer loop
vertex -72 -56.5 6.1
vertex -60 -56.9 5
vertex -60 -56.5 6.1
endloop
endfacet
facet normal 0 -0.94 -0.34
outer loop
vertex -72 -56.9 5
vertex -72 -56.5 3.9
vertex -60 -56.5 3.9
endloop
endfacet
facet normal 0 -0.94 -0.34
outer loop
vertex -72 -56.9 5
vertex -60 -56.5 3.9
vertex -60 -56.9 5
endloop
endfacet
facet normal 0 -0.34 -0.94
outer loop
vertex -72 -56.5 3.9
vertex -72 -55.4 3.5
vertex -60 -55.4 3.5
endloop
endfacet
facet normal 0 -0.34 -0.94
outer loop
vertex -72 -56.5 3.9
vertex -60 -55.4 3.5
vertex -60 -56.5 3.9
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex -72 -55.4 3.5
vertex -72 -54.4 3.9
vertex -60 -54.4 3.9
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex -72 -55.4 3.5
vertex -60 -54.4 3.9
vertex -60 -55.4 3.5
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex -72 -54.4 3.9
vertex -72 -53.9 5
vertex -60 -53.9 5
endloop
endfacet
facet normal 0 0.91 -0.41
outer loop
vertex -72 -54.4 3.9
vertex -60 -53.9 5
vertex -60 -54.4 3.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -56.4 -62.4 0
vertex -56.4 -62.4 11.3
vertex -56.4 -48.4 11.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -56.4 -62.4 0
vertex -56.4 -48.4 11.3
vertex -56.4 -48.4 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -56.4 -48.4 0
vertex -56.4 -48.4 11.3
vertex -44 -48.4 11.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -56.4 -48.4 0
vertex -44 -48.4 11.3
vertex -44 -48.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -44 -48.4 0
vertex -44 -48.4 11.3
vertex -44 -62.4 11.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -44 -48.4 0
vertex -44 -62.4 11.3
vertex -44 -62.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -44 -62.4 0
vertex -44 -62.4 11.3
vertex -56.4 -62.4 11.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -44 -62.4 0
vertex -56.4 -62.4 11.3
vertex -56.4 -62.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -56.4 -48.4 0
vertex -44 -48.4 0
vertex -44 -62.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -56.4 -48.4 0
vertex -44 -62.4 0
vertex -56.4 -62.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44 -48.4 11.3
vertex -56.4 -48.4 11.3
vertex -56.4 -62.4 11.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44 -48.4 11.3
vertex -56.4 -62.4 11.3
vertex -44 -62.4 11.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -49.3 -67.1 0
vertex -49.3 -67.1 2.5
vertex -49.3 -43.7 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -49.3 -67.1 0
vertex -49.3 -43.7 2.5
vertex -49.3 -43.7 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -49.3 -43.7 0
vertex -49.3 -43.7 2.5
vertex -43.9 -43.7 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -49.3 -43.7 0
vertex -43.9 -43.7 2.5
vertex -43.9 -43.7 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -43.9 -43.7 0
vertex -43.9 -43.7 2.5
vertex -43.9 -67.1 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -43.9 -43.7 0
vertex -43.9 -67.1 2.5
vertex -43.9 -67.1 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -43.9 -67.1 0
vertex -43.9 -67.1 2.5
vertex -49.3 -67.1 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -43.9 -67.1 0
vertex -49.3 -67.1 2.5
vertex -49.3 -67.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.3 -43.7 0
vertex -43.9 -43.7 0
vertex -43.9 -67.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.3 -43.7 0
vertex -43.9 -67.1 0
vertex -49.3 -67.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -43.9 -43.7 2.5
vertex -49.3 -43.7 2.5
vertex -49.3 -67.1 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -43.9 -43.7 2.5
vertex -49.3 -67.1 2.5
vertex -43.9 -67.1 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.2 -46.5 4.1
vertex -45.3 -44.5 4.1
vertex -47.7 -44.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.7 -44.5 2.5
vertex -45.3 -44.5 2.5
vertex -44.2 -46.5 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.2 -46.5 4.1
vertex -47.7 -44.5 4.1
vertex -48.8 -46.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -48.8 -46.5 2.5
vertex -47.7 -44.5 2.5
vertex -44.2 -46.5 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.3 -48.5 4.1
vertex -44.2 -46.5 4.1
vertex -48.8 -46.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -48.8 -46.5 2.5
vertex -44.2 -46.5 2.5
vertex -45.3 -48.5 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.3 -48.5 4.1
vertex -48.8 -46.5 4.1
vertex -47.7 -48.5 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.7 -48.5 2.5
vertex -48.8 -46.5 2.5
vertex -45.3 -48.5 2.5
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -44.2 -46.5 2.5
vertex -45.3 -44.5 2.5
vertex -45.3 -44.5 4.1
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -44.2 -46.5 2.5
vertex -45.3 -44.5 4.1
vertex -44.2 -46.5 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -45.3 -44.5 2.5
vertex -47.7 -44.5 2.5
vertex -47.7 -44.5 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -45.3 -44.5 2.5
vertex -47.7 -44.5 4.1
vertex -45.3 -44.5 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -47.7 -44.5 2.5
vertex -48.8 -46.5 2.5
vertex -48.8 -46.5 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -47.7 -44.5 2.5
vertex -48.8 -46.5 4.1
vertex -47.7 -44.5 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -48.8 -46.5 2.5
vertex -47.7 -48.5 2.5
vertex -47.7 -48.5 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -48.8 -46.5 2.5
vertex -47.7 -48.5 4.1
vertex -48.8 -46.5 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -47.7 -48.5 2.5
vertex -45.3 -48.5 2.5
vertex -45.3 -48.5 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -47.7 -48.5 2.5
vertex -45.3 -48.5 4.1
vertex -47.7 -48.5 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -45.3 -48.5 2.5
vertex -44.2 -46.5 2.5
vertex -44.2 -46.5 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -45.3 -48.5 2.5
vertex -44.2 -46.5 4.1
vertex -45.3 -48.5 4.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.2 -64.4 4.1
vertex -45.3 -62.4 4.1
vertex -47.7 -62.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.7 -62.4 2.5
vertex -45.3 -62.4 2.5
vertex -44.2 -64.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.2 -64.4 4.1
vertex -47.7 -62.4 4.1
vertex -48.8 -64.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -48.8 -64.4 2.5
vertex -47.7 -62.4 2.5
vertex -44.2 -64.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.3 -66.4 4.1
vertex -44.2 -64.4 4.1
vertex -48.8 -64.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -48.8 -64.4 2.5
vertex -44.2 -64.4 2.5
vertex -45.3 -66.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.3 -66.4 4.1
vertex -48.8 -64.4 4.1
vertex -47.7 -66.4 4.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.7 -66.4 2.5
vertex -48.8 -64.4 2.5
vertex -45.3 -66.4 2.5
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -44.2 -64.4 2.5
vertex -45.3 -62.4 2.5
vertex -45.3 -62.4 4.1
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex -44.2 -64.4 2.5
vertex -45.3 -62.4 4.1
vertex -44.2 -64.4 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -45.3 -62.4 2.5
vertex -47.7 -62.4 2.5
vertex -47.7 -62.4 4.1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -45.3 -62.4 2.5
vertex -47.7 -62.4 4.1
vertex -45.3 -62.4 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -47.7 -62.4 2.5
vertex -48.8 -64.4 2.5
vertex -48.8 -64.4 4.1
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -47.7 -62.4 2.5
vertex -48.8 -64.4 4.1
vertex -47.7 -62.4 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -48.8 -64.4 2.5
vertex -47.7 -66.4 2.5
vertex -47.7 -66.4 4.1
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -48.8 -64.4 2.5
vertex -47.7 -66.4 4.1
vertex -48.8 -64.4 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -47.7 -66.4 2.5
vertex -45.3 -66.4 2.5
vertex -45.3 -66.4 4.1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -47.7 -66.4 2.5
vertex -45.3 -66.4 4.1
vertex -47.7 -66.4 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -45.3 -66.4 2.5
vertex -44.2 -64.4 2.5
vertex -44.2 -64.4 4.1
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex -45.3 -66.4 2.5
vertex -44.2 -64.4 4.1
vertex -45.3 -66.4 4.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -52.2 12.9
vertex -61.8 -55.4 13.5
vertex -61.8 -58.7 12.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -58.7 12.9
vertex -63.8 -55.4 13.5
vertex -63.8 -52.2 12.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -49.4 11
vertex -61.8 -52.2 12.9
vertex -61.8 -58.7 12.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -58.7 12.9
vertex -63.8 -52.2 12.9
vertex -63.8 -49.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -49.4 11
vertex -61.8 -58.7 12.9
vertex -61.8 -61.4 11
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -61.4 11
vertex -63.8 -58.7 12.9
vertex -63.8 -49.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -47.6 8.3
vertex -61.8 -49.4 11
vertex -61.8 -61.4 11
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -61.4 11
vertex -63.8 -49.4 11
vertex -63.8 -47.6 8.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -47.6 8.3
vertex -61.8 -61.4 11
vertex -61.8 -63.3 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -63.3 8.3
vertex -63.8 -61.4 11
vertex -63.8 -47.6 8.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -46.9 5
vertex -61.8 -47.6 8.3
vertex -61.8 -63.3 8.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -63.3 8.3
vertex -63.8 -47.6 8.3
vertex -63.8 -46.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -46.9 5
vertex -61.8 -63.3 8.3
vertex -61.8 -63.9 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -63.9 5
vertex -63.8 -63.3 8.3
vertex -63.8 -46.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -46.9 5
vertex -61.8 -63.9 5
vertex -61.8 -63.3 1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -63.3 1.7
vertex -63.8 -63.9 5
vertex -63.8 -46.9 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -47.6 1.7
vertex -61.8 -46.9 5
vertex -61.8 -63.3 1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -63.3 1.7
vertex -63.8 -46.9 5
vertex -63.8 -47.6 1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -49.4 -1
vertex -61.8 -47.6 1.7
vertex -61.8 -63.3 1.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -63.3 1.7
vertex -63.8 -47.6 1.7
vertex -63.8 -49.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -49.4 -1
vertex -61.8 -63.3 1.7
vertex -61.8 -61.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -61.4 -1
vertex -63.8 -63.3 1.7
vertex -63.8 -49.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -52.2 -2.9
vertex -61.8 -49.4 -1
vertex -61.8 -61.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -61.4 -1
vertex -63.8 -49.4 -1
vertex -63.8 -52.2 -2.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -52.2 -2.9
vertex -61.8 -61.4 -1
vertex -61.8 -58.7 -2.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -58.7 -2.9
vertex -63.8 -61.4 -1
vertex -63.8 -52.2 -2.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -61.8 -55.4 -3.5
vertex -61.8 -52.2 -2.9
vertex -61.8 -58.7 -2.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -63.8 -58.7 -2.9
vertex -63.8 -52.2 -2.9
vertex -63.8 -55.4 -3.5
endloop
endfacet
facet normal 0 0.98 0.21
outer loop
vertex -63.8 -46.9 5
vertex -63.8 -47.6 8.3
vertex -61.8 -47.6 8.3
endloop
endfacet
facet normal 0 0.98 0.21
outer loop
vertex -63.8 -46.9 5
vertex -61.8 -47.6 8.3
vertex -61.8 -46.9 5
endloop
endfacet
facet normal 0 0.83 0.55
outer loop
vertex -63.8 -47.6 8.3
vertex -63.8 -49.4 11
vertex -61.8 -49.4 11
endloop
endfacet
facet normal 0 0.83 0.55
outer loop
vertex -63.8 -47.6 8.3
vertex -61.8 -49.4 11
vertex -61.8 -47.6 8.3
endloop
endfacet
facet normal 0 0.56 0.83
outer loop
vertex -63.8 -49.4 11
vertex -63.8 -52.2 12.9
vertex -61.8 -52.2 12.9
endloop
endfacet
facet normal 0 0.56 0.83
outer loop
vertex -63.8 -49.4 11
vertex -61.8 -52.2 12.9
vertex -61.8 -49.4 11
endloop
endfacet
facet normal 0 0.18 0.98
outer loop
vertex -63.8 -52.2 12.9
vertex -63.8 -55.4 13.5
vertex -61.8 -55.4 13.5
endloop
endfacet
facet normal 0 0.18 0.98
outer loop
vertex -63.8 -52.2 12.9
vertex -61.8 -55.4 13.5
vertex -61.8 -52.2 12.9
endloop
endfacet
facet normal 0 -0.18 0.98
outer loop
vertex -63.8 -55.4 13.5
vertex -63.8 -58.7 12.9
vertex -61.8 -58.7 12.9
endloop
endfacet
facet normal 0 -0.18 0.98
outer loop
vertex -63.8 -55.4 13.5
vertex -61.8 -58.7 12.9
vertex -61.8 -55.4 13.5
endloop
endfacet
facet normal 0 -0.58 0.82
outer loop
vertex -63.8 -58.7 12.9
vertex -63.8 -61.4 11
vertex -61.8 -61.4 11
endloop
endfacet
facet normal 0 -0.58 0.82
outer loop
vertex -63.8 -58.7 12.9
vertex -61.8 -61.4 11
vertex -61.8 -58.7 12.9
endloop
endfacet
facet normal 0 -0.82 0.58
outer loop
vertex -63.8 -61.4 11
vertex -63.8 -63.3 8.3
vertex -61.8 -63.3 8.3
endloop
endfacet
facet normal 0 -0.82 0.58
outer loop
vertex -63.8 -61.4 11
vertex -61.8 -63.3 8.3
vertex -61.8 -61.4 11
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex -63.8 -63.3 8.3
vertex -63.8 -63.9 5
vertex -61.8 -63.9 5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex -63.8 -63.3 8.3
vertex -61.8 -63.9 5
vertex -61.8 -63.3 8.3
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex -63.8 -63.9 5
vertex -63.8 -63.3 1.7
vertex -61.8 -63.3 1.7
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex -63.8 -63.9 5
vertex -61.8 -63.3 1.7
vertex -61.8 -63.9 5
endloop
endfacet
facet normal 0 -0.82 -0.58
outer loop
vertex -63.8 -63.3 1.7
vertex -63.8 -61.4 -1
vertex -61.8 -61.4 -1
endloop
endfacet
facet normal 0 -0.82 -0.58
outer loop
vertex -63.8 -63.3 1.7
vertex -61.8 -61.4 -1
vertex -61.8 -63.3 1.7
endloop
endfacet
facet normal 0 -0.58 -0.82
outer loop
vertex -63.8 -61.4 -1
vertex -63.8 -58.7 -2.9
vertex -61.8 -58.7 -2.9
endloop
endfacet
facet normal 0 -0.58 -0.82
outer loop
vertex -63.8 -61.4 -1
vertex -61.8 -58.7 -2.9
vertex -61.8 -61.4 -1
endloop
endfacet
facet normal 0 -0.18 -0.98
outer loop
vertex -63.8 -58.7 -2.9
vertex -63.8 -55.4 -3.5
vertex -61.8 -55.4 -3.5
endloop
endfacet
facet normal 0 -0.18 -0.98
outer loop
vertex -63.8 -58.7 -2.9
vertex -61.8 -55.4 -3.5
vertex -61.8 -58.7 -2.9
endloop
endfacet
facet normal 0 0.18 -0.98
outer loop
vertex -63.8 -55.4 -3.5
vertex -63.8 -52.2 -2.9
vertex -61.8 -52.2 -2.9
endloop
endfacet
facet normal 0 0.18 -0.98
outer loop
vertex -63.8 -55.4 -3.5
vertex -61.8 -52.2 -2.9
vertex -61.8 -55.4 -3.5
endloop
endfacet
facet normal 0 0.56 -0.83
outer loop
vertex -63.8 -52.2 -2.9
vertex -63.8 -49.4 -1
vertex -61.8 -49.4 -1
endloop
endfacet
facet normal 0 0.56 -0.83
outer loop
vertex -63.8 -52.2 -2.9
vertex -61.8 -49.4 -1
vertex -61.8 -52.2 -2.9
endloop
endfacet
facet normal 0 0.83 -0.55
outer loop
vertex -63.8 -49.4 -1
vertex -63.8 -47.6 1.7
vertex -61.8 -47.6 1.7
endloop
endfacet
facet normal 0 0.83 -0.55
outer loop
vertex -63.8 -49.4 -1
vertex -61.8 -47.6 1.7
vertex -61.8 -49.4 -1
endloop
endfacet
facet normal 0 0.98 -0.21
outer loop
vertex -63.8 -47.6 1.7
vertex -63.8 -46.9 5
vertex -61.8 -46.9 5
endloop
endfacet
facet normal 0 0.98 -0.21
outer loop
vertex -63.8 -47.6 1.7
vertex -61.8 -46.9 5
vertex -61.8 -47.6 1.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -52.4 12.4
vertex -63.8 -55.4 13
vertex -63.8 -58.5 12.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -58.5 12.4
vertex -101.8 -55.4 13
vertex -101.8 -52.4 12.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -49.8 10.7
vertex -63.8 -52.4 12.4
vertex -63.8 -58.5 12.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -58.5 12.4
vertex -101.8 -52.4 12.4
vertex -101.8 -49.8 10.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -49.8 10.7
vertex -63.8 -58.5 12.4
vertex -63.8 -55.4 11
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -55.4 11
vertex -101.8 -58.5 12.4
vertex -101.8 -49.8 10.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -55.4 11
vertex -63.8 -58.5 12.4
vertex -63.8 -61.1 10.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -61.1 10.7
vertex -101.8 -58.5 12.4
vertex -101.8 -55.4 11
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -49.8 10.7
vertex -63.8 -55.4 11
vertex -63.8 -53.1 10.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -53.1 10.5
vertex -101.8 -55.4 11
vertex -101.8 -49.8 10.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -57.7 10.5
vertex -63.8 -55.4 11
vertex -63.8 -61.1 10.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -61.1 10.7
vertex -101.8 -55.4 11
vertex -101.8 -57.7 10.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -48 8.1
vertex -63.8 -49.8 10.7
vertex -63.8 -53.1 10.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -53.1 10.5
vertex -101.8 -49.8 10.7
vertex -101.8 -48 8.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -57.7 10.5
vertex -63.8 -61.1 10.7
vertex -63.8 -62.8 8.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -62.8 8.1
vertex -101.8 -61.1 10.7
vertex -101.8 -57.7 10.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -48 8.1
vertex -63.8 -53.1 10.5
vertex -63.8 -51.2 9.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -51.2 9.2
vertex -101.8 -53.1 10.5
vertex -101.8 -48 8.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -59.7 9.2
vertex -63.8 -57.7 10.5
vertex -63.8 -62.8 8.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -62.8 8.1
vertex -101.8 -57.7 10.5
vertex -101.8 -59.7 9.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -48 8.1
vertex -63.8 -51.2 9.2
vertex -63.8 -49.9 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -49.9 7.3
vertex -101.8 -51.2 9.2
vertex -101.8 -48 8.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -61 7.3
vertex -63.8 -59.7 9.2
vertex -63.8 -62.8 8.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -62.8 8.1
vertex -101.8 -59.7 9.2
vertex -101.8 -61 7.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -47.4 5
vertex -63.8 -48 8.1
vertex -63.8 -49.9 7.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -49.9 7.3
vertex -101.8 -48 8.1
vertex -101.8 -47.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -61 7.3
vertex -63.8 -62.8 8.1
vertex -63.8 -63.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -63.4 5
vertex -101.8 -62.8 8.1
vertex -101.8 -61 7.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -47.4 5
vertex -63.8 -49.9 7.3
vertex -63.8 -49.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -49.4 5
vertex -101.8 -49.9 7.3
vertex -101.8 -47.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -61.4 5
vertex -63.8 -61 7.3
vertex -63.8 -63.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -63.4 5
vertex -101.8 -61 7.3
vertex -101.8 -61.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -61.4 5
vertex -63.8 -63.4 5
vertex -63.8 -62.8 1.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -62.8 1.9
vertex -101.8 -63.4 5
vertex -101.8 -61.4 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -61 2.7
vertex -63.8 -61.4 5
vertex -63.8 -62.8 1.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -62.8 1.9
vertex -101.8 -61.4 5
vertex -101.8 -61 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -48 1.9
vertex -63.8 -47.4 5
vertex -63.8 -49.4 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -49.4 5
vertex -101.8 -47.4 5
vertex -101.8 -48 1.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -48 1.9
vertex -63.8 -49.4 5
vertex -63.8 -49.9 2.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -49.9 2.7
vertex -101.8 -49.4 5
vertex -101.8 -48 1.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -48 1.9
vertex -63.8 -49.9 2.7
vertex -63.8 -51.2 0.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -51.2 0.8
vertex -101.8 -49.9 2.7
vertex -101.8 -48 1.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -59.7 0.8
vertex -63.8 -61 2.7
vertex -63.8 -62.8 1.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -62.8 1.9
vertex -101.8 -61 2.7
vertex -101.8 -59.7 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -49.8 -0.7
vertex -63.8 -48 1.9
vertex -63.8 -51.2 0.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -51.2 0.8
vertex -101.8 -48 1.9
vertex -101.8 -49.8 -0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -59.7 0.8
vertex -63.8 -62.8 1.9
vertex -63.8 -61.1 -0.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -61.1 -0.7
vertex -101.8 -62.8 1.9
vertex -101.8 -59.7 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -49.8 -0.7
vertex -63.8 -51.2 0.8
vertex -63.8 -53.1 -0.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -53.1 -0.5
vertex -101.8 -51.2 0.8
vertex -101.8 -49.8 -0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -57.7 -0.5
vertex -63.8 -59.7 0.8
vertex -63.8 -61.1 -0.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -61.1 -0.7
vertex -101.8 -59.7 0.8
vertex -101.8 -57.7 -0.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -49.8 -0.7
vertex -63.8 -53.1 -0.5
vertex -63.8 -55.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -55.4 -1
vertex -101.8 -53.1 -0.5
vertex -101.8 -49.8 -0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -55.4 -1
vertex -63.8 -57.7 -0.5
vertex -63.8 -61.1 -0.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -61.1 -0.7
vertex -101.8 -57.7 -0.5
vertex -101.8 -55.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -52.4 -2.4
vertex -63.8 -49.8 -0.7
vertex -63.8 -55.4 -1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -55.4 -1
vertex -101.8 -49.8 -0.7
vertex -101.8 -52.4 -2.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -55.4 -1
vertex -63.8 -61.1 -0.7
vertex -63.8 -58.5 -2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -58.5 -2.4
vertex -101.8 -61.1 -0.7
vertex -101.8 -55.4 -1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -52.4 -2.4
vertex -63.8 -55.4 -1
vertex -63.8 -58.5 -2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -58.5 -2.4
vertex -101.8 -55.4 -1
vertex -101.8 -52.4 -2.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -63.8 -55.4 -3
vertex -63.8 -52.4 -2.4
vertex -63.8 -58.5 -2.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -101.8 -58.5 -2.4
vertex -101.8 -52.4 -2.4
vertex -101.8 -55.4 -3
endloop
endfacet
facet normal 0 0.98 0.19
outer loop
vertex -101.8 -47.4 5
vertex -101.8 -48 8.1
vertex -63.8 -48 8.1
endloop
endfacet
facet normal 0 0.98 0.19
outer loop
vertex -101.8 -47.4 5
vertex -63.8 -48 8.1
vertex -63.8 -47.4 5
endloop
endfacet
facet normal 0 0.82 0.57
outer loop
vertex -101.8 -48 8.1
vertex -101.8 -49.8 10.7
vertex -63.8 -49.8 10.7
endloop
endfacet
facet normal 0 0.82 0.57
outer loop
vertex -101.8 -48 8.1
vertex -63.8 -49.8 10.7
vertex -63.8 -48 8.1
endloop
endfacet
facet normal 0 0.55 0.84
outer loop
vertex -101.8 -49.8 10.7
vertex -101.8 -52.4 12.4
vertex -63.8 -52.4 12.4
endloop
endfacet
facet normal 0 0.55 0.84
outer loop
vertex -101.8 -49.8 10.7
vertex -63.8 -52.4 12.4
vertex -63.8 -49.8 10.7
endloop
endfacet
facet normal 0 0.2 0.98
outer loop
vertex -101.8 -52.4 12.4
vertex -101.8 -55.4 13
vertex -63.8 -55.4 13
endloop
endfacet
facet normal 0 0.2 0.98
outer loop
vertex -101.8 -52.4 12.4
vertex -63.8 -55.4 13
vertex -63.8 -52.4 12.4
endloop
endfacet
facet normal 0 -0.19 0.98
outer loop
vertex -101.8 -55.4 13
vertex -101.8 -58.5 12.4
vertex -63.8 -58.5 12.4
endloop
endfacet
facet normal 0 -0.19 0.98
outer loop
vertex -101.8 -55.4 13
vertex -63.8 -58.5 12.4
vertex -63.8 -55.4 13
endloop
endfacet
facet normal 0 -0.55 0.84
outer loop
vertex -101.8 -58.5 12.4
vertex -101.8 -61.1 10.7
vertex -63.8 -61.1 10.7
endloop
endfacet
facet normal 0 -0.55 0.84
outer loop
vertex -101.8 -58.5 12.4
vertex -63.8 -61.1 10.7
vertex -63.8 -58.5 12.4
endloop
endfacet
facet normal 0 -0.84 0.55
outer loop
vertex -101.8 -61.1 10.7
vertex -101.8 -62.8 8.1
vertex -63.8 -62.8 8.1
endloop
endfacet
facet normal 0 -0.84 0.55
outer loop
vertex -101.8 -61.1 10.7
vertex -63.8 -62.8 8.1
vertex -63.8 -61.1 10.7
endloop
endfacet
facet normal 0 -0.98 0.19
outer loop
vertex -101.8 -62.8 8.1
vertex -101.8 -63.4 5
vertex -63.8 -63.4 5
endloop
endfacet
facet normal 0 -0.98 0.19
outer loop
vertex -101.8 -62.8 8.1
vertex -63.8 -63.4 5
vertex -63.8 -62.8 8.1
endloop
endfacet
facet normal 0 -0.98 -0.19
outer loop
vertex -101.8 -63.4 5
vertex -101.8 -62.8 1.9
vertex -63.8 -62.8 1.9
endloop
endfacet
facet normal 0 -0.98 -0.19
outer loop
vertex -101.8 -63.4 5
vertex -63.8 -62.8 1.9
vertex -63.8 -63.4 5
endloop
endfacet
facet normal 0 -0.84 -0.55
outer loop
vertex -101.8 -62.8 1.9
vertex -101.8 -61.1 -0.7
vertex -63.8 -61.1 -0.7
endloop
endfacet
facet normal 0 -0.84 -0.55
outer loop
vertex -101.8 -62.8 1.9
vertex -63.8 -61.1 -0.7
vertex -63.8 -62.8 1.9
endloop
endfacet
facet normal 0 -0.55 -0.84
outer loop
vertex -101.8 -61.1 -0.7
vertex -101.8 -58.5 -2.4
vertex -63.8 -58.5 -2.4
endloop
endfacet
facet normal 0 -0.55 -0.84
outer loop
vertex -101.8 -61.1 -0.7
vertex -63.8 -58.5 -2.4
vertex -63.8 -61.1 -0.7
endloop
endfacet
facet normal 0 -0.19 -0.98
outer loop
vertex -101.8 -58.5 -2.4
vertex -101.8 -55.4 -3
vertex -63.8 -55.4 -3
endloop
endfacet
facet normal 0 -0.19 -0.98
outer loop
vertex -101.8 -58.5 -2.4
vertex -63.8 -55.4 -3
vertex -63.8 -58.5 -2.4
endloop
endfacet
facet normal 0 0.2 -0.98
outer loop
vertex -101.8 -55.4 -3
vertex -101.8 -52.4 -2.4
vertex -63.8 -52.4 -2.4
endloop
endfacet
facet normal 0 0.2 -0.98
outer loop
vertex -101.8 -55.4 -3
vertex -63.8 -52.4 -2.4
vertex -63.8 -55.4 -3
endloop
endfacet
facet normal 0 0.55 -0.84
outer loop
vertex -101.8 -52.4 -2.4
vertex -101.8 -49.8 -0.7
vertex -63.8 -49.8 -0.7
endloop
endfacet
facet normal 0 0.55 -0.84
outer loop
vertex -101.8 -52.4 -2.4
vertex -63.8 -49.8 -0.7
vertex -63.8 -52.4 -2.4
endloop
endfacet
facet normal 0 0.82 -0.57
outer loop
vertex -101.8 -49.8 -0.7
vertex -101.8 -48 1.9
vertex -63.8 -48 1.9
endloop
endfacet
facet normal 0 0.82 -0.57
outer loop
vertex -101.8 -49.8 -0.7
vertex -63.8 -48 1.9
vertex -63.8 -49.8 -0.7
endloop
endfacet
facet normal 0 0.98 -0.19
outer loop
vertex -101.8 -48 1.9
vertex -101.8 -47.4 5
vertex -63.8 -47.4 5
endloop
endfacet
facet normal 0 0.98 -0.19
outer loop
vertex -101.8 -48 1.9
vertex -63.8 -47.4 5
vertex -63.8 -48 1.9
endloop
endfacet
facet normal 0 -0.98 -0.21
outer loop
vertex -63.8 -49.4 5
vertex -63.8 -49.9 7.3
vertex -101.8 -49.9 7.3
endloop
endfacet
facet normal 0 -0.98 -0.21
outer loop
vertex -63.8 -49.4 5
vertex -101.8 -49.9 7.3
vertex -101.8 -49.4 5
endloop
endfacet
facet normal 0 -0.83 -0.56
outer loop
vertex -63.8 -49.9 7.3
vertex -63.8 -51.2 9.2
vertex -101.8 -51.2 9.2
endloop
endfacet
facet normal 0 -0.83 -0.56
outer loop
vertex -63.8 -49.9 7.3
vertex -101.8 -51.2 9.2
vertex -101.8 -49.9 7.3
endloop
endfacet
facet normal 0 -0.56 -0.83
outer loop
vertex -63.8 -51.2 9.2
vertex -63.8 -53.1 10.5
vertex -101.8 -53.1 10.5
endloop
endfacet
facet normal 0 -0.56 -0.83
outer loop
vertex -63.8 -51.2 9.2
vertex -101.8 -53.1 10.5
vertex -101.8 -51.2 9.2
endloop
endfacet
facet normal 0 -0.21 -0.98
outer loop
vertex -63.8 -53.1 10.5
vertex -63.8 -55.4 11
vertex -101.8 -55.4 11
endloop
endfacet
facet normal 0 -0.21 -0.98
outer loop
vertex -63.8 -53.1 10.5
vertex -101.8 -55.4 11
vertex -101.8 -53.1 10.5
endloop
endfacet
facet normal 0 0.21 -0.98
outer loop
vertex -63.8 -55.4 11
vertex -63.8 -57.7 10.5
vertex -101.8 -57.7 10.5
endloop
endfacet
facet normal 0 0.21 -0.98
outer loop
vertex -63.8 -55.4 11
vertex -101.8 -57.7 10.5
vertex -101.8 -55.4 11
endloop
endfacet
facet normal 0 0.54 -0.84
outer loop
vertex -63.8 -57.7 10.5
vertex -63.8 -59.7 9.2
vertex -101.8 -59.7 9.2
endloop
endfacet
facet normal 0 0.54 -0.84
outer loop
vertex -63.8 -57.7 10.5
vertex -101.8 -59.7 9.2
vertex -101.8 -57.7 10.5
endloop
endfacet
facet normal 0 0.83 -0.56
outer loop
vertex -63.8 -59.7 9.2
vertex -63.8 -61 7.3
vertex -101.8 -61 7.3
endloop
endfacet
facet normal 0 0.83 -0.56
outer loop
vertex -63.8 -59.7 9.2
vertex -101.8 -61 7.3
vertex -101.8 -59.7 9.2
endloop
endfacet
facet normal 0 0.99 -0.17
outer loop
vertex -63.8 -61 7.3
vertex -63.8 -61.4 5
vertex -101.8 -61.4 5
endloop
endfacet
facet normal 0 0.99 -0.17
outer loop
vertex -63.8 -61 7.3
vertex -101.8 -61.4 5
vertex -101.8 -61 7.3
endloop
endfacet
facet normal 0 0.99 0.17
outer loop
vertex -63.8 -61.4 5
vertex -63.8 -61 2.7
vertex -101.8 -61 2.7
endloop
endfacet
facet normal 0 0.99 0.17
outer loop
vertex -63.8 -61.4 5
vertex -101.8 -61 2.7
vertex -101.8 -61.4 5
endloop
endfacet
facet normal 0 0.83 0.56
outer loop
vertex -63.8 -61 2.7
vertex -63.8 -59.7 0.8
vertex -101.8 -59.7 0.8
endloop
endfacet
facet normal 0 0.83 0.56
outer loop
vertex -63.8 -61 2.7
vertex -101.8 -59.7 0.8
vertex -101.8 -61 2.7
endloop
endfacet
facet normal 0 0.54 0.84
outer loop
vertex -63.8 -59.7 0.8
vertex -63.8 -57.7 -0.5
vertex -101.8 -57.7 -0.5
endloop
endfacet
facet normal 0 0.54 0.84
outer loop
vertex -63.8 -59.7 0.8
vertex -101.8 -57.7 -0.5
vertex -101.8 -59.7 0.8
endloop
endfacet
facet normal 0 0.21 0.98
outer loop
vertex -63.8 -57.7 -0.5
vertex -63.8 -55.4 -1
vertex -101.8 -55.4 -1
endloop
endfacet
facet normal 0 0.21 0.98
outer loop
vertex -63.8 -57.7 -0.5
vertex -101.8 -55.4 -1
vertex -101.8 -57.7 -0.5
endloop
endfacet
facet normal 0 -0.21 0.98
outer loop
vertex -63.8 -55.4 -1
vertex -63.8 -53.1 -0.5
vertex -101.8 -53.1 -0.5
endloop
endfacet
facet normal 0 -0.21 0.98
outer loop
vertex -63.8 -55.4 -1
vertex -101.8 -53.1 -0.5
vertex -101.8 -55.4 -1
endloop
endfacet
facet normal 0 -0.56 0.83
outer loop
vertex -63.8 -53.1 -0.5
vertex -63.8 -51.2 0.8
vertex -101.8 -51.2 0.8
endloop
endfacet
facet normal 0 -0.56 0.83
outer loop
vertex -63.8 -53.1 -0.5
vertex -101.8 -51.2 0.8
vertex -101.8 -53.1 -0.5
endloop
endfacet
facet normal 0 -0.83 0.56
outer loop
vertex -63.8 -51.2 0.8
vertex -63.8 -49.9 2.7
vertex -101.8 -49.9 2.7
endloop
endfacet
facet normal 0 -0.83 0.56
outer loop
vertex -63.8 -51.2 0.8
vertex -101.8 -49.9 2.7
vertex -101.8 -51.2 0.8
endloop
endfacet
facet normal 0 -0.98 0.21
outer loop
vertex -63.8 -49.9 2.7
vertex -63.8 -49.4 5
vertex -101.8 -49.4 5
endloop
endfacet
facet normal 0 -0.98 0.21
outer loop
vertex -63.8 -49.9 2.7
vertex -101.8 -49.4 5
vertex -101.8 -49.9 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -49.6 15
vertex -64 -53.4 16.5
vertex -64 -57.5 16.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -57.5 16.5
vertex -106.5 -53.4 16.5
vertex -106.5 -49.6 15
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -49.6 15
vertex -64 -57.5 16.5
vertex -64 -61.3 15
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -61.3 15
vertex -106.5 -57.5 16.5
vertex -106.5 -49.6 15
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -46.5 12.5
vertex -64 -49.6 15
vertex -64 -61.3 15
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -61.3 15
vertex -106.5 -49.6 15
vertex -106.5 -46.5 12.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -46.5 12.5
vertex -64 -61.3 15
vertex -64 -53.9 13.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -53.9 13.2
vertex -106.5 -61.3 15
vertex -106.5 -46.5 12.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -53.9 13.2
vertex -64 -61.3 15
vertex -64 -56.8 13.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -56.8 13.2
vertex -106.5 -61.3 15
vertex -106.5 -53.9 13.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -56.8 13.2
vertex -64 -61.3 15
vertex -64 -64.3 12.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -64.3 12.5
vertex -106.5 -61.3 15
vertex -106.5 -56.8 13.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -46.5 12.5
vertex -64 -53.9 13.2
vertex -64 -51.3 12.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -51.3 12.1
vertex -106.5 -53.9 13.2
vertex -106.5 -46.5 12.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -59.5 12.1
vertex -64 -56.8 13.2
vertex -64 -64.3 12.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -64.3 12.5
vertex -106.5 -56.8 13.2
vertex -106.5 -59.5 12.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -44.5 8.9
vertex -64 -46.5 12.5
vertex -64 -51.3 12.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -51.3 12.1
vertex -106.5 -46.5 12.5
vertex -106.5 -44.5 8.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -59.5 12.1
vertex -64 -64.3 12.5
vertex -64 -66.4 8.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -66.4 8.9
vertex -106.5 -64.3 12.5
vertex -106.5 -59.5 12.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -44.5 8.9
vertex -64 -51.3 12.1
vertex -64 -49.1 10.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -49.1 10.4
vertex -106.5 -51.3 12.1
vertex -106.5 -44.5 8.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -61.8 10.4
vertex -64 -59.5 12.1
vertex -64 -66.4 8.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -66.4 8.9
vertex -106.5 -59.5 12.1
vertex -106.5 -61.8 10.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -44.5 8.9
vertex -64 -49.1 10.4
vertex -64 -47.6 7.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -47.6 7.8
vertex -106.5 -49.1 10.4
vertex -106.5 -44.5 8.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -63.3 7.8
vertex -64 -61.8 10.4
vertex -64 -66.4 8.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -66.4 8.9
vertex -106.5 -61.8 10.4
vertex -106.5 -63.3 7.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -43.8 5
vertex -64 -44.5 8.9
vertex -64 -47.6 7.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -47.6 7.8
vertex -106.5 -44.5 8.9
vertex -106.5 -43.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -63.3 7.8
vertex -64 -66.4 8.9
vertex -64 -67.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -67.1 5
vertex -106.5 -66.4 8.9
vertex -106.5 -63.3 7.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -43.8 5
vertex -64 -47.6 7.8
vertex -64 -47.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -47.1 5
vertex -106.5 -47.6 7.8
vertex -106.5 -43.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -63.8 5
vertex -64 -63.3 7.8
vertex -64 -67.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -67.1 5
vertex -106.5 -63.3 7.8
vertex -106.5 -63.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -63.8 5
vertex -64 -67.1 5
vertex -64 -66.4 1.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -66.4 1.1
vertex -106.5 -67.1 5
vertex -106.5 -63.8 5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -63.3 2.2
vertex -64 -63.8 5
vertex -64 -66.4 1.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -66.4 1.1
vertex -106.5 -63.8 5
vertex -106.5 -63.3 2.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -44.5 1.1
vertex -64 -43.8 5
vertex -64 -47.1 5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -47.1 5
vertex -106.5 -43.8 5
vertex -106.5 -44.5 1.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -44.5 1.1
vertex -64 -47.1 5
vertex -64 -47.6 2.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -47.6 2.2
vertex -106.5 -47.1 5
vertex -106.5 -44.5 1.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -44.5 1.1
vertex -64 -47.6 2.2
vertex -64 -49.1 -0.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -49.1 -0.4
vertex -106.5 -47.6 2.2
vertex -106.5 -44.5 1.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -61.8 -0.4
vertex -64 -63.3 2.2
vertex -64 -66.4 1.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -66.4 1.1
vertex -106.5 -63.3 2.2
vertex -106.5 -61.8 -0.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -46.5 -2.5
vertex -64 -44.5 1.1
vertex -64 -49.1 -0.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -49.1 -0.4
vertex -106.5 -44.5 1.1
vertex -106.5 -46.5 -2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -61.8 -0.4
vertex -64 -66.4 1.1
vertex -64 -64.3 -2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -64.3 -2.5
vertex -106.5 -66.4 1.1
vertex -106.5 -61.8 -0.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -46.5 -2.5
vertex -64 -49.1 -0.4
vertex -64 -51.3 -2.1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -51.3 -2.1
vertex -106.5 -49.1 -0.4
vertex -106.5 -46.5 -2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -59.5 -2.1
vertex -64 -61.8 -0.4
vertex -64 -64.3 -2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -64.3 -2.5
vertex -106.5 -61.8 -0.4
vertex -106.5 -59.5 -2.1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -46.5 -2.5
vertex -64 -51.3 -2.1
vertex -64 -53.9 -3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -53.9 -3.2
vertex -106.5 -51.3 -2.1
vertex -106.5 -46.5 -2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -56.8 -3.2
vertex -64 -59.5 -2.1
vertex -64 -64.3 -2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -64.3 -2.5
vertex -106.5 -59.5 -2.1
vertex -106.5 -56.8 -3.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -49.6 -5
vertex -64 -46.5 -2.5
vertex -64 -53.9 -3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -53.9 -3.2
vertex -106.5 -46.5 -2.5
vertex -106.5 -49.6 -5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -56.8 -3.2
vertex -64 -64.3 -2.5
vertex -64 -61.3 -5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -61.3 -5
vertex -106.5 -64.3 -2.5
vertex -106.5 -56.8 -3.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -49.6 -5
vertex -64 -53.9 -3.2
vertex -64 -56.8 -3.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -56.8 -3.2
vertex -106.5 -53.9 -3.2
vertex -106.5 -49.6 -5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -49.6 -5
vertex -64 -56.8 -3.2
vertex -64 -61.3 -5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -61.3 -5
vertex -106.5 -56.8 -3.2
vertex -106.5 -49.6 -5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -53.4 -6.5
vertex -64 -49.6 -5
vertex -64 -61.3 -5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -61.3 -5
vertex -106.5 -49.6 -5
vertex -106.5 -53.4 -6.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -64 -53.4 -6.5
vertex -64 -61.3 -5
vertex -64 -57.5 -6.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -106.5 -57.5 -6.5
vertex -106.5 -61.3 -5
vertex -106.5 -53.4 -6.5
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex -106.5 -43.8 5
vertex -106.5 -44.5 8.9
vertex -64 -44.5 8.9
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex -106.5 -43.8 5
vertex -64 -44.5 8.9
vertex -64 -43.8 5
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex -106.5 -44.5 8.9
vertex -106.5 -46.5 12.5
vertex -64 -46.5 12.5
endloop
endfacet
facet normal 0 0.87 0.49
outer loop
vertex -106.5 -44.5 8.9
vertex -64 -46.5 12.5
vertex -64 -44.5 8.9
endloop
endfacet
facet normal 0 0.63 0.78
outer loop
vertex -106.5 -46.5 12.5
vertex -106.5 -49.6 15
vertex -64 -49.6 15
endloop
endfacet
facet normal 0 0.63 0.78
outer loop
vertex -106.5 -46.5 12.5
vertex -64 -49.6 15
vertex -64 -46.5 12.5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex -106.5 -49.6 15
vertex -106.5 -53.4 16.5
vertex -64 -53.4 16.5
endloop
endfacet
facet normal 0 0.37 0.93
outer loop
vertex -106.5 -49.6 15
vertex -64 -53.4 16.5
vertex -64 -49.6 15
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -106.5 -53.4 16.5
vertex -106.5 -57.5 16.5
vertex -64 -57.5 16.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -106.5 -53.4 16.5
vertex -64 -57.5 16.5
vertex -64 -53.4 16.5
endloop
endfacet
facet normal 0 -0.37 0.93
outer loop
vertex -106.5 -57.5 16.5
vertex -106.5 -61.3 15
vertex -64 -61.3 15
endloop
endfacet
facet normal 0 -0.37 0.93
outer loop
vertex -106.5 -57.5 16.5
vertex -64 -61.3 15
vertex -64 -57.5 16.5
endloop
endfacet
facet normal 0 -0.64 0.77
outer loop
vertex -106.5 -61.3 15
vertex -106.5 -64.3 12.5
vertex -64 -64.3 12.5
endloop
endfacet
facet normal 0 -0.64 0.77
outer loop
vertex -106.5 -61.3 15
vertex -64 -64.3 12.5
vertex -64 -61.3 15
endloop
endfacet
facet normal 0 -0.86 0.5
outer loop
vertex -106.5 -64.3 12.5
vertex -106.5 -66.4 8.9
vertex -64 -66.4 8.9
endloop
endfacet
facet normal 0 -0.86 0.5
outer loop
vertex -106.5 -64.3 12.5
vertex -64 -66.4 8.9
vertex -64 -64.3 12.5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex -106.5 -66.4 8.9
vertex -106.5 -67.1 5
vertex -64 -67.1 5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex -106.5 -66.4 8.9
vertex -64 -67.1 5
vertex -64 -66.4 8.9
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex -106.5 -67.1 5
vertex -106.5 -66.4 1.1
vertex -64 -66.4 1.1
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex -106.5 -67.1 5
vertex -64 -66.4 1.1
vertex -64 -67.1 5
endloop
endfacet
facet normal 0 -0.86 -0.5
outer loop
vertex -106.5 -66.4 1.1
vertex -106.5 -64.3 -2.5
vertex -64 -64.3 -2.5
endloop
endfacet
facet normal 0 -0.86 -0.5
outer loop
vertex -106.5 -66.4 1.1
vertex -64 -64.3 -2.5
vertex -64 -66.4 1.1
endloop
endfacet
facet normal 0 -0.64 -0.77
outer loop
vertex -106.5 -64.3 -2.5
vertex -106.5 -61.3 -5
vertex -64 -61.3 -5
endloop
endfacet
facet normal 0 -0.64 -0.77
outer loop
vertex -106.5 -64.3 -2.5
vertex -64 -61.3 -5
vertex -64 -64.3 -2.5
endloop
endfacet
facet normal 0 -0.37 -0.93
outer loop
vertex -106.5 -61.3 -5
vertex -106.5 -57.5 -6.5
vertex -64 -57.5 -6.5
endloop
endfacet
facet normal 0 -0.37 -0.93
outer loop
vertex -106.5 -61.3 -5
vertex -64 -57.5 -6.5
vertex -64 -61.3 -5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -106.5 -57.5 -6.5
vertex -106.5 -53.4 -6.5
vertex -64 -53.4 -6.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -106.5 -57.5 -6.5
vertex -64 -53.4 -6.5
vertex -64 -57.5 -6.5
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex -106.5 -53.4 -6.5
vertex -106.5 -49.6 -5
vertex -64 -49.6 -5
endloop
endfacet
facet normal 0 0.37 -0.93
outer loop
vertex -106.5 -53.4 -6.5
vertex -64 -49.6 -5
vertex -64 -53.4 -6.5
endloop
endfacet
facet normal 0 0.63 -0.78
outer loop
vertex -106.5 -49.6 -5
vertex -106.5 -46.5 -2.5
vertex -64 -46.5 -2.5
endloop
endfacet
facet normal 0 0.63 -0.78
outer loop
vertex -106.5 -49.6 -5
vertex -64 -46.5 -2.5
vertex -64 -49.6 -5
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex -106.5 -46.5 -2.5
vertex -106.5 -44.5 1.1
vertex -64 -44.5 1.1
endloop
endfacet
facet normal 0 0.87 -0.49
outer loop
vertex -106.5 -46.5 -2.5
vertex -64 -44.5 1.1
vertex -64 -46.5 -2.5
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex -106.5 -44.5 1.1
vertex -106.5 -43.8 5
vertex -64 -43.8 5
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex -106.5 -44.5 1.1
vertex -64 -43.8 5
vertex -64 -44.5 1.1
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex -64 -47.1 5
vertex -64 -47.6 7.8
vertex -106.5 -47.6 7.8
endloop
endfacet
facet normal 0 -0.98 -0.18
outer loop
vertex -64 -47.1 5
vertex -106.5 -47.6 7.8
vertex -106.5 -47.1 5
endloop
endfacet
facet normal 0 -0.87 -0.5
outer loop
vertex -64 -47.6 7.8
vertex -64 -49.1 10.4
vertex -106.5 -49.1 10.4
endloop
endfacet
facet normal 0 -0.87 -0.5
outer loop
vertex -64 -47.6 7.8
vertex -106.5 -49.1 10.4
vertex -106.5 -47.6 7.8
endloop
endfacet
facet normal 0 -0.61 -0.79
outer loop
vertex -64 -49.1 10.4
vertex -64 -51.3 12.1
vertex -106.5 -51.3 12.1
endloop
endfacet
facet normal 0 -0.61 -0.79
outer loop
vertex -64 -49.1 10.4
vertex -106.5 -51.3 12.1
vertex -106.5 -49.1 10.4
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex -64 -51.3 12.1
vertex -64 -53.9 13.2
vertex -106.5 -53.9 13.2
endloop
endfacet
facet normal 0 -0.39 -0.92
outer loop
vertex -64 -51.3 12.1
vertex -106.5 -53.9 13.2
vertex -106.5 -51.3 12.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -64 -53.9 13.2
vertex -64 -56.8 13.2
vertex -106.5 -56.8 13.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -64 -53.9 13.2
vertex -106.5 -56.8 13.2
vertex -106.5 -53.9 13.2
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex -64 -56.8 13.2
vertex -64 -59.5 12.1
vertex -106.5 -59.5 12.1
endloop
endfacet
facet normal 0 0.38 -0.93
outer loop
vertex -64 -56.8 13.2
vertex -106.5 -59.5 12.1
vertex -106.5 -56.8 13.2
endloop
endfacet
facet normal 0 0.59 -0.8
outer loop
vertex -64 -59.5 12.1
vertex -64 -61.8 10.4
vertex -106.5 -61.8 10.4
endloop
endfacet
facet normal 0 0.59 -0.8
outer loop
vertex -64 -59.5 12.1
vertex -106.5 -61.8 10.4
vertex -106.5 -59.5 12.1
endloop
endfacet
facet normal 0 0.87 -0.5
outer loop
vertex -64 -61.8 10.4
vertex -64 -63.3 7.8
vertex -106.5 -63.3 7.8
endloop
endfacet
facet normal 0 0.87 -0.5
outer loop
vertex -64 -61.8 10.4
vertex -106.5 -63.3 7.8
vertex -106.5 -61.8 10.4
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex -64 -63.3 7.8
vertex -64 -63.8 5
vertex -106.5 -63.8 5
endloop
endfacet
facet normal 0 0.98 -0.18
outer loop
vertex -64 -63.3 7.8
vertex -106.5 -63.8 5
vertex -106.5 -63.3 7.8
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex -64 -63.8 5
vertex -64 -63.3 2.2
vertex -106.5 -63.3 2.2
endloop
endfacet
facet normal 0 0.98 0.18
outer loop
vertex -64 -63.8 5
vertex -106.5 -63.3 2.2
vertex -106.5 -63.8 5
endloop
endfacet
facet normal 0 0.87 0.5
outer loop
vertex -64 -63.3 2.2
vertex -64 -61.8 -0.4
vertex -106.5 -61.8 -0.4
endloop
endfacet
facet normal 0 0.87 0.5
outer loop
vertex -64 -63.3 2.2
vertex -106.5 -61.8 -0.4
vertex -106.5 -63.3 2.2
endloop
endfacet
facet normal 0 0.59 0.8
outer loop
vertex -64 -61.8 -0.4
vertex -64 -59.5 -2.1
vertex -106.5 -59.5 -2.1
endloop
endfacet
facet normal 0 0.59 0.8
outer loop
vertex -64 -61.8 -0.4
vertex -106.5 -59.5 -2.1
vertex -106.5 -61.8 -0.4
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex -64 -59.5 -2.1
vertex -64 -56.8 -3.2
vertex -106.5 -56.8 -3.2
endloop
endfacet
facet normal 0 0.38 0.93
outer loop
vertex -64 -59.5 -2.1
vertex -106.5 -56.8 -3.2
vertex -106.5 -59.5 -2.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -64 -56.8 -3.2
vertex -64 -53.9 -3.2
vertex -106.5 -53.9 -3.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -64 -56.8 -3.2
vertex -106.5 -53.9 -3.2
vertex -106.5 -56.8 -3.2
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex -64 -53.9 -3.2
vertex -64 -51.3 -2.1
vertex -106.5 -51.3 -2.1
endloop
endfacet
facet normal 0 -0.39 0.92
outer loop
vertex -64 -53.9 -3.2
vertex -106.5 -51.3 -2.1
vertex -106.5 -53.9 -3.2
endloop
endfacet
facet normal 0 -0.61 0.79
outer loop
vertex -64 -51.3 -2.1
vertex -64 -49.1 -0.4
vertex -106.5 -49.1 -0.4
endloop
endfacet
facet normal 0 -0.61 0.79
outer loop
vertex -64 -51.3 -2.1
vertex -106.5 -49.1 -0.4
vertex -106.5 -51.3 -2.1
endloop
endfacet
facet normal 0 -0.87 0.5
outer loop
vertex -64 -49.1 -0.4
vertex -64 -47.6 2.2
vertex -106.5 -47.6 2.2
endloop
endfacet
facet normal 0 -0.87 0.5
outer loop
vertex -64 -49.1 -0.4
vertex -106.5 -47.6 2.2
vertex -106.5 -49.1 -0.4
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex -64 -47.6 2.2
vertex -64 -47.1 5
vertex -106.5 -47.1 5
endloop
endfacet
facet normal 0 -0.98 0.18
outer loop
vertex -64 -47.6 2.2
vertex -106.5 -47.1 5
vertex -106.5 -47.6 2.2
endloop
endfacet
facet normal 0.96 0 0.27
outer loop
vertex 3.2 -47.4 3.6
vertex 2.5 -44.4 6.1
vertex 2.5 -49.9 6.1
endloop
endfacet
facet normal 0.78 -0.54 -0.32
outer loop
vertex 3.2 -47.4 3.6
vertex 2.5 -49.9 6.1
vertex 0.9 -50.7 3.6
endloop
endfacet
facet normal 0.05 -0.96 0.28
outer loop
vertex 0.9 -50.7 3.6
vertex 2.5 -49.9 6.1
vertex -1.7 -50.1 6.1
endloop
endfacet
facet normal -0.5 -0.8 -0.33
outer loop
vertex 0.9 -50.7 3.6
vertex -1.7 -50.1 6.1
vertex -1.8 -49 3.6
endloop
endfacet
facet normal -0.95 -0.29 -0.09
outer loop
vertex -1.8 -49 3.6
vertex -1.7 -50.1 6.1
vertex -3 -45.9 6.1
endloop
endfacet
facet normal -0.95 -0.18 -0.24
outer loop
vertex -1.8 -49 3.6
vertex -3 -45.9 6.1
vertex -2.5 -45.2 3.6
endloop
endfacet
facet normal -0.26 0.94 0.21
outer loop
vertex -2.5 -45.2 3.6
vertex -3 -45.9 6.1
vertex 2.5 -44.4 6.1
endloop
endfacet
facet normal -0.15 0.99 -0.02
outer loop
vertex -2.5 -45.2 3.6
vertex 2.5 -44.4 6.1
vertex 2.2 -44.5 3.6
endloop
endfacet
facet normal 0.94 0.32 -0.13
outer loop
vertex 2.2 -44.5 3.6
vertex 2.5 -44.4 6.1
vertex 3.2 -47.4 3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 3.2 -47.4 3.6
vertex 1.6 -45.9 3.6
vertex 2.2 -44.5 3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.2 -44.5 3.6
vertex 1.6 -45.9 3.6
vertex -2.5 -45.2 3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.5 -45.2 3.6
vertex 1.6 -45.9 3.6
vertex -1.2 -46.3 3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -2.5 -45.2 3.6
vertex -1.2 -46.3 3.6
vertex -1.8 -49 3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.9 -50.7 3.6
vertex -1.8 -49 3.6
vertex 3.2 -47.4 3.6
endloop
endfacet
facet normal -0.97 -0.1 -0.21
outer loop
vertex 1.6 -45.9 3.6
vertex 1.1 -49.3 7.6
vertex 0.7 -45.5 7.6
endloop
endfacet
facet normal 0.14 -0.98 0.13
outer loop
vertex 1.6 -45.9 3.6
vertex 0.7 -45.5 7.6
vertex -1.2 -46.3 3.6
endloop
endfacet
facet normal 0.57 -0.82 -0.11
outer loop
vertex -1.2 -46.3 3.6
vertex 0.7 -45.5 7.6
vertex -1.6 -47.1 7.6
endloop
endfacet
facet normal 0.97 -0.22 0.05
outer loop
vertex -1.2 -46.3 3.6
vertex -1.6 -47.1 7.6
vertex -1.8 -49 3.6
endloop
endfacet
facet normal 0.59 0.72 -0.37
outer loop
vertex -1.8 -49 3.6
vertex -1.6 -47.1 7.6
vertex 1.1 -49.3 7.6
endloop
endfacet
facet normal -0.29 0.91 0.28
outer loop
vertex -1.8 -49 3.6
vertex 1.1 -49.3 7.6
vertex 3.2 -47.4 3.6
endloop
endfacet
facet normal -0.56 -0.6 -0.58
outer loop
vertex 3.2 -47.4 3.6
vertex 1.1 -49.3 7.6
vertex 1.6 -45.9 3.6
endloop
endfacet
facet normal -0.97 0.08 0.22
outer loop
vertex -16.7 -51 6.1
vertex -16.4 -51.5 7.6
vertex -15.3 -38.5 7.6
endloop
endfacet
facet normal -0.93 0.14 -0.33
outer loop
vertex -16.7 -51 6.1
vertex -15.3 -38.5 7.6
vertex -14.7 -38.1 6.1
endloop
endfacet
facet normal -0.53 0.85 0.02
outer loop
vertex -14.7 -38.1 6.1
vertex -15.3 -38.5 7.6
vertex -1.1 -29.7 6.1
endloop
endfacet
facet normal -0.53 0.82 -0.22
outer loop
vertex -1.1 -29.7 6.1
vertex -15.3 -38.5 7.6
vertex -2.5 -30.2 7.6
endloop
endfacet
facet normal 0.16 0.88 0.44
outer loop
vertex -1.1 -29.7 6.1
vertex -2.5 -30.2 7.6
vertex 8.2 -32.1 7.6
endloop
endfacet
facet normal 0.29 0.72 -0.64
outer loop
vertex -1.1 -29.7 6.1
vertex 8.2 -32.1 7.6
vertex 12.6 -35.2 6.1
endloop
endfacet
facet normal 0.6 0.59 0.54
outer loop
vertex 12.6 -35.2 6.1
vertex 8.2 -32.1 7.6
vertex 15.8 -39.8 7.6
endloop
endfacet
facet normal 0.79 0.4 -0.46
outer loop
vertex 12.6 -35.2 6.1
vertex 15.8 -39.8 7.6
vertex 16.9 -43.7 6.1
endloop
endfacet
facet normal 0.93 0.13 0.34
outer loop
vertex 16.9 -43.7 6.1
vertex 15.8 -39.8 7.6
vertex 17.2 -49.7 7.6
endloop
endfacet
facet normal 0.99 0.01 -0.14
outer loop
vertex 16.9 -43.7 6.1
vertex 17.2 -49.7 7.6
vertex 17 -50.7 6.1
endloop
endfacet
facet normal 0.91 -0.4 0.15
outer loop
vertex 17 -50.7 6.1
vertex 17.2 -49.7 7.6
vertex 13.4 -58.6 6.8
endloop
endfacet
facet normal 0.36 -0.7 -0.62
outer loop
vertex 13.4 -58.6 6.8
vertex 3.4 -64.5 7.6
vertex -0.3 -65.1 6.1
endloop
endfacet
facet normal -0.17 -0.7 0.69
outer loop
vertex -0.3 -65.1 6.1
vertex 3.4 -64.5 7.6
vertex -10.5 -61.2 7.6
endloop
endfacet
facet normal -0.37 -0.75 -0.55
outer loop
vertex -0.3 -65.1 6.1
vertex -10.5 -61.2 7.6
vertex -12.1 -59.3 6.1
endloop
endfacet
facet normal -0.83 -0.46 0.3
outer loop
vertex -12.1 -59.3 6.1
vertex -10.5 -61.2 7.6
vertex -16.7 -51 6.1
endloop
endfacet
facet normal -0.85 -0.52 0
outer loop
vertex -16.7 -51 6.1
vertex -10.5 -61.2 7.6
vertex -16.4 -51.5 7.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.5 -49.9 6.1
vertex 2.5 -44.4 6.1
vertex 16.9 -43.7 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 16.9 -43.7 6.1
vertex 2.5 -44.4 6.1
vertex -14.7 -38.1 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.7 -38.1 6.1
vertex 2.5 -44.4 6.1
vertex -3 -45.9 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.7 -38.1 6.1
vertex -3 -45.9 6.1
vertex -16.7 -51 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.7 -51 6.1
vertex -3 -45.9 6.1
vertex -1.7 -50.1 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -1.7 -50.1 6.1
vertex 2.5 -49.9 6.1
vertex -16.7 -51 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.7 -51 6.1
vertex 2.5 -49.9 6.1
vertex 17 -50.7 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17 -50.7 6.1
vertex 2.5 -49.9 6.1
vertex 16.9 -43.7 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 16.9 -43.7 6.1
vertex -14.7 -38.1 6.1
vertex 12.6 -35.2 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.6 -35.2 6.1
vertex -14.7 -38.1 6.1
vertex -1.1 -29.7 6.1
endloop
endfacet
facet normal 0 -0.09 -1
outer loop
vertex 17 -50.7 6.1
vertex 13.4 -58.6 6.8
vertex -16.7 -51 6.1
endloop
endfacet
facet normal 0.03 0.04 -1
outer loop
vertex -16.7 -51 6.1
vertex 13.4 -58.6 6.8
vertex -0.3 -65.1 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.7 -51 6.1
vertex -0.3 -65.1 6.1
vertex -12.1 -59.3 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1.6 -47.1 7.6
vertex -15.3 -38.5 7.6
vertex -16.4 -51.5 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1.6 -47.1 7.6
vertex -16.4 -51.5 7.6
vertex 1.1 -49.3 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.1 -49.3 7.6
vertex -16.4 -51.5 7.6
vertex 17.2 -49.7 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -15.3 -38.5 7.6
vertex -1.6 -47.1 7.6
vertex 0.7 -45.5 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -15.3 -38.5 7.6
vertex 0.7 -45.5 7.6
vertex 15.8 -39.8 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -15.3 -38.5 7.6
vertex 15.8 -39.8 7.6
vertex 8.2 -32.1 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -15.3 -38.5 7.6
vertex 8.2 -32.1 7.6
vertex -2.5 -30.2 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.8 -39.8 7.6
vertex 0.7 -45.5 7.6
vertex 17.2 -49.7 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -49.7 7.6
vertex 0.7 -45.5 7.6
vertex 1.1 -49.3 7.6
endloop
endfacet
facet normal 0 -0.09 1
outer loop
vertex 17.2 -49.7 7.6
vertex -16.4 -51.5 7.6
vertex 13.4 -58.6 6.8
endloop
endfacet
facet normal 0.04 0.06 1
outer loop
vertex 13.4 -58.6 6.8
vertex -16.4 -51.5 7.6
vertex 3.4 -64.5 7.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -64.5 7.6
vertex -16.4 -51.5 7.6
vertex -10.5 -61.2 7.6
endloop
endfacet
facet normal 0.68 -0.74 -0.01
outer loop
vertex -16.7 -46.7 6.1
vertex -16.8 -46.7 -1.4
vertex -10.4 -40.8 -1.4
endloop
endfacet
facet normal 0.63 -0.77 -0.07
outer loop
vertex -16.7 -46.7 6.1
vertex -10.4 -40.8 -1.4
vertex -11 -42 6.1
endloop
endfacet
facet normal 0.02 -0.99 -0.16
outer loop
vertex -11 -42 6.1
vertex -10.4 -40.8 -1.4
vertex -4.9 -40.7 -1.4
endloop
endfacet
facet normal 0.24 -0.97 0.02
outer loop
vertex -11 -42 6.1
vertex -4.9 -40.7 -1.4
vertex -4.8 -40.5 6.1
endloop
endfacet
facet normal -0.77 0.64 0.01
outer loop
vertex -16.8 -46.7 -1.4
vertex -16.7 -46.7 6.1
vertex -11.7 -40.7 6.1
endloop
endfacet
facet normal -0.67 0.73 -0.13
outer loop
vertex -16.8 -46.7 -1.4
vertex -11.7 -40.7 6.1
vertex -10.4 -40.8 -1.4
endloop
endfacet
facet normal -0.02 1 -0.02
outer loop
vertex -10.4 -40.8 -1.4
vertex -11.7 -40.7 6.1
vertex -4.9 -40.7 -1.4
endloop
endfacet
facet normal -0.03 1 -0.03
outer loop
vertex -4.9 -40.7 -1.4
vertex -11.7 -40.7 6.1
vertex -4.8 -40.5 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.7 -46.7 6.1
vertex -11 -42 6.1
vertex -11.7 -40.7 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.7 -40.7 6.1
vertex -11 -42 6.1
vertex -4.8 -40.5 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 -31.2 -1.4
vertex -1 -30.6 -1.4
vertex 1.7 -35.1 -1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 1.7 -35.1 -1.4
vertex -1 -30.6 -1.4
vertex 5.3 -40.3 -1.4
endloop
endfacet
facet normal -0.17 0.98 -0.01
outer loop
vertex -4.4 -31.2 -1.4
vertex -4.4 -31.1 6.1
vertex -1 -30.6 -1.4
endloop
endfacet
facet normal -0.11 0.99 0.02
outer loop
vertex -1 -30.6 -1.4
vertex -4.4 -31.1 6.1
vertex -0.8 -30.7 6.1
endloop
endfacet
facet normal -0.52 -0.85 0.01
outer loop
vertex -4.4 -31.1 6.1
vertex -4.4 -31.2 -1.4
vertex 1.6 -34.8 6.1
endloop
endfacet
facet normal -0.54 -0.84 0.03
outer loop
vertex 1.6 -34.8 6.1
vertex -4.4 -31.2 -1.4
vertex 1.7 -35.1 -1.4
endloop
endfacet
facet normal -0.82 -0.57 0.01
outer loop
vertex 1.6 -34.8 6.1
vertex 1.7 -35.1 -1.4
vertex 5.3 -40.3 -1.4
endloop
endfacet
facet normal -0.83 -0.56 0
outer loop
vertex 1.6 -34.8 6.1
vertex 5.3 -40.3 -1.4
vertex 5.3 -40.3 6.1
endloop
endfacet
facet normal 0.84 0.54 -0.02
outer loop
vertex -1 -30.6 -1.4
vertex -0.8 -30.7 6.1
vertex 5.3 -40.3 -1.4
endloop
endfacet
facet normal 0.84 0.54 0
outer loop
vertex 5.3 -40.3 -1.4
vertex -0.8 -30.7 6.1
vertex 5.3 -40.3 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.8 -30.7 6.1
vertex -4.4 -31.1 6.1
vertex 1.6 -34.8 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -0.8 -30.7 6.1
vertex 1.6 -34.8 6.1
vertex 5.3 -40.3 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15 -39.3 -1.4
vertex 12.9 -46.8 -1.4
vertex 8.3 -49.8 -1.4
endloop
endfacet
facet normal 0.87 0.5 0.01
outer loop
vertex 14.2 -37.9 -1.4
vertex 14.1 -37.9 6.1
vertex 15 -39.3 -1.4
endloop
endfacet
facet normal 0.85 0.53 0
outer loop
vertex 15 -39.3 -1.4
vertex 14.1 -37.9 6.1
vertex 15.6 -40.3 6.1
endloop
endfacet
facet normal -0.98 0.21 -0.01
outer loop
vertex 14.1 -37.9 6.1
vertex 14.2 -37.9 -1.4
vertex 12.6 -44.8 6.1
endloop
endfacet
facet normal -0.73 -0.42 -0.54
outer loop
vertex 12.6 -44.8 6.1
vertex 14.2 -37.9 -1.4
vertex 15 -39.3 -1.4
endloop
endfacet
facet normal -0.84 0.53 0.12
outer loop
vertex 12.6 -44.8 6.1
vertex 15 -39.3 -1.4
vertex 8.3 -49.8 -1.4
endloop
endfacet
facet normal -0.7 0.71 -0.08
outer loop
vertex 12.6 -44.8 6.1
vertex 8.3 -49.8 -1.4
vertex 8.2 -49.1 6.1
endloop
endfacet
facet normal -0.6 -0.8 0.07
outer loop
vertex 8.3 -49.8 -1.4
vertex 9.8 -50.3 6.1
vertex 8.2 -49.1 6.1
endloop
endfacet
facet normal 0.96 -0.27 -0.11
outer loop
vertex 15 -39.3 -1.4
vertex 15.6 -40.3 6.1
vertex 12.9 -46.8 -1.4
endloop
endfacet
facet normal 0.86 -0.5 0.12
outer loop
vertex 12.9 -46.8 -1.4
vertex 15.6 -40.3 6.1
vertex 9.8 -50.3 6.1
endloop
endfacet
facet normal 0.54 -0.83 -0.16
outer loop
vertex 12.9 -46.8 -1.4
vertex 9.8 -50.3 6.1
vertex 8.3 -49.8 -1.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.6 -40.3 6.1
vertex 14.1 -37.9 6.1
vertex 12.6 -44.8 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.6 -40.3 6.1
vertex 12.6 -44.8 6.1
vertex 9.8 -50.3 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.2 -49.1 6.1
vertex 9.8 -50.3 6.1
vertex 12.6 -44.8 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.7 -58.6 -1.4
vertex 13.5 -57.7 -1.4
vertex 11.9 -59.7 -1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.7 -58.6 -1.4
vertex 11.9 -59.7 -1.4
vertex 4.3 -59.1 -1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.7 -58.6 -1.4
vertex 4.3 -59.1 -1.4
vertex 0.3 -55.7 -1.4
endloop
endfacet
facet normal 0.78 -0.62 0
outer loop
vertex 13.5 -57.7 -1.4
vertex 13.5 -57.7 6.1
vertex 11.9 -59.7 -1.4
endloop
endfacet
facet normal 0.76 -0.65 0.01
outer loop
vertex 11.9 -59.7 -1.4
vertex 13.5 -57.7 6.1
vertex 11.8 -59.7 6.1
endloop
endfacet
facet normal -0.15 0.99 0
outer loop
vertex 13.5 -57.7 6.1
vertex 13.5 -57.7 -1.4
vertex 7.7 -58.6 -1.4
endloop
endfacet
facet normal -0.1 0.99 -0.04
outer loop
vertex 13.5 -57.7 6.1
vertex 7.7 -58.6 -1.4
vertex 6.4 -58.4 6.1
endloop
endfacet
facet normal 0.36 0.93 0.04
outer loop
vertex 6.4 -58.4 6.1
vertex 7.7 -58.6 -1.4
vertex 0.3 -55.7 -1.4
endloop
endfacet
facet normal 0.41 0.91 -0.01
outer loop
vertex 6.4 -58.4 6.1
vertex 0.3 -55.7 -1.4
vertex 0.4 -55.7 6.1
endloop
endfacet
facet normal -0.08 -1 0
outer loop
vertex 11.9 -59.7 -1.4
vertex 11.8 -59.7 6.1
vertex 4.3 -59.1 -1.4
endloop
endfacet
facet normal -0.08 -1 0
outer loop
vertex 4.3 -59.1 -1.4
vertex 11.8 -59.7 6.1
vertex 4.1 -59.1 6.1
endloop
endfacet
facet normal -0.65 -0.76 -0.02
outer loop
vertex 4.3 -59.1 -1.4
vertex 4.1 -59.1 6.1
vertex 0.3 -55.7 -1.4
endloop
endfacet
facet normal -0.68 -0.74 0.01
outer loop
vertex 0.3 -55.7 -1.4
vertex 4.1 -59.1 6.1
vertex 0.4 -55.7 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.8 -59.7 6.1
vertex 13.5 -57.7 6.1
vertex 6.4 -58.4 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.8 -59.7 6.1
vertex 6.4 -58.4 6.1
vertex 4.1 -59.1 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.1 -59.1 6.1
vertex 6.4 -58.4 6.1
vertex 0.4 -55.7 6.1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 -58.3 -1.4
vertex -5.5 -63.2 -1.4
vertex -7.8 -62.4 -1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 -58.3 -1.4
vertex -7.8 -62.4 -1.4
vertex -9.8 -55.3 -1.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8 -58.3 -1.4
vertex -9.8 -55.3 -1.4
vertex -7.8 -50.1 -1.4
endloop
endfacet
facet normal -0.33 -0.94 0
outer loop
vertex -5.5 -63.2 -1.4
vertex -5.6 -63.2 6.1
vertex -7.8 -62.4 -1.4
endloop
endfacet
facet normal -0.49 -0.87 0.05
outer loop
vertex -7.8 -62.4 -1.4
vertex -5.6 -63.2 6.1
vertex -8.8 -61.4 6.1
endloop
endfacet
facet normal 0.89 0.45 0.01
outer loop
vertex -5.6 -63.2 6.1
vertex -5.5 -63.2 -1.4
vertex -8 -58.3 -1.4
endloop
endfacet
facet normal 0.91 0.42 -0.02
outer loop
vertex -5.6 -63.2 6.1
vertex -8 -58.3 -1.4
vertex -8.4 -57.1 6.1
endloop
endfacet
facet normal 1 -0.02 0.06
outer loop
vertex -8.4 -57.1 6.1
vertex -8 -58.3 -1.4
vertex -7.8 -50.1 -1.4
endloop
endfacet
facet normal 1 -0.06 0.03
outer loop
vertex -8.4 -57.1 6.1
vertex -7.8 -50.1 -1.4
vertex -8 -50 6.1
endloop
endfacet
facet normal -0.96 -0.27 -0.09
outer loop
vertex -7.8 -62.4 -1.4
vertex -8.8 -61.4 6.1
vertex -9.8 -55.3 -1.4
endloop
endfacet
facet normal -0.98 0.07 0.19
outer loop
vertex -9.8 -55.3 -1.4
vertex -8.8 -61.4 6.1
vertex -8 -50 6.1
endloop
endfacet
facet normal -0.93 0.36 -0.03
outer loop
vertex -9.8 -55.3 -1.4
vertex -8 -50 6.1
vertex -7.8 -50.1 -1.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.8 -61.4 6.1
vertex -5.6 -63.2 6.1
vertex -8.4 -57.1 6.1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.8 -61.4 6.1
vertex -8.4 -57.1 6.1
vertex -8 -50 6.1
endloop
endfacet
facet normal -0.08 0.03 1
outer loop
vertex 2.8 -48.2 10.8
vertex 5.8 -47.2 11
vertex 1.5 -45 10.6
endloop
endfacet
facet normal -0.21 -0.24 0.95
outer loop
vertex 1.5 -45 10.6
vertex 5.8 -47.2 11
vertex -0.5 -41.7 11
endloop
endfacet
facet normal 0.07 -0.08 0.99
outer loop
vertex 1.5 -45 10.6
vertex -0.5 -41.7 11
vertex -2.1 -45.5 10.8
endloop
endfacet
facet normal 0.26 -0.16 0.95
outer loop
vertex -2.1 -45.5 10.8
vertex -0.5 -41.7 11
vertex -5.2 -49.4 11
endloop
endfacet
facet normal 0.05 0.01 1
outer loop
vertex -2.1 -45.5 10.8
vertex -5.2 -49.4 11
vertex -1 -49.9 10.8
endloop
endfacet
facet normal 0.06 0.14 0.99
outer loop
vertex -1 -49.9 10.8
vertex -5.2 -49.4 11
vertex 1.6 -52.5 11
endloop
endfacet
facet normal -0.02 0.05 1
outer loop
vertex -1 -49.9 10.8
vertex 1.6 -52.5 11
vertex 2.8 -48.2 10.8
endloop
endfacet
facet normal -0.09 0.07 0.99
outer loop
vertex 2.8 -48.2 10.8
vertex 1.6 -52.5 11
vertex 5.8 -47.2 11
endloop
endfacet
facet normal -0.92 -0.38 -0.14
outer loop
vertex 5.8 -47.2 11
vertex 5.4 -49.6 20
vertex 2.4 -42.3 20
endloop
endfacet
facet normal -0.65 -0.74 0.16
outer loop
vertex 5.8 -47.2 11
vertex 2.4 -42.3 20
vertex -0.5 -41.7 11
endloop
endfacet
facet normal 0.34 -0.92 -0.17
outer loop
vertex -0.5 -41.7 11
vertex 2.4 -42.3 20
vertex -5.1 -45.1 20
endloop
endfacet
facet normal 0.83 -0.51 0.23
outer loop
vertex -0.5 -41.7 11
vertex -5.1 -45.1 20
vertex -5.2 -49.4 11
endloop
endfacet
facet normal 0.91 0.37 -0.19
outer loop
vertex -5.2 -49.4 11
vertex -5.1 -45.1 20
vertex -2.1 -52.4 20
endloop
endfacet
facet normal 0.41 0.9 0.16
outer loop
vertex -5.2 -49.4 11
vertex -2.1 -52.4 20
vertex 1.6 -52.5 11
endloop
endfacet
facet normal -0.35 0.93 -0.15
outer loop
vertex 1.6 -52.5 11
vertex -2.1 -52.4 20
vertex 5.4 -49.6 20
endloop
endfacet
facet normal -0.78 0.62 0.13
outer loop
vertex 1.6 -52.5 11
vertex 5.4 -49.6 20
vertex 5.8 -47.2 11
endloop
endfacet
facet normal 0.99 -0.08 -0.13
outer loop
vertex 7.6 -47.2 20
vertex 6.2 -51.9 12
vertex 6.8 -44.4 12
endloop
endfacet
facet normal 0.87 0.49 0.08
outer loop
vertex 7.6 -47.2 20
vertex 6.8 -44.4 12
vertex 4.2 -41.1 20
endloop
endfacet
facet normal 0.66 0.75 -0.1
outer loop
vertex 4.2 -41.1 20
vertex 6.8 -44.4 12
vertex 2 -40.2 12
endloop
endfacet
facet normal 0.04 0.99 0.1
outer loop
vertex 4.2 -41.1 20
vertex 2 -40.2 12
vertex -3.6 -40.8 20
endloop
endfacet
facet normal -0.21 0.97 -0.08
outer loop
vertex -3.6 -40.8 20
vertex 2 -40.2 12
vertex -4.4 -41.6 12
endloop
endfacet
facet normal -0.93 0.37 0.06
outer loop
vertex -3.6 -40.8 20
vertex -4.4 -41.6 12
vertex -7.2 -49.7 20
endloop
endfacet
facet normal -0.94 0.35 0.03
outer loop
vertex -7.2 -49.7 20
vertex -4.4 -41.6 12
vertex -7.2 -49.1 12
endloop
endfacet
facet normal -0.67 -0.74 -0.06
outer loop
vertex -7.2 -49.7 20
vertex -7.2 -49.1 12
vertex -1.2 -54.6 12
endloop
endfacet
facet normal -0.47 -0.87 0.18
outer loop
vertex -7.2 -49.7 20
vertex -1.2 -54.6 12
vertex 2.4 -54.9 20
endloop
endfacet
facet normal 0.34 -0.92 -0.19
outer loop
vertex 2.4 -54.9 20
vertex -1.2 -54.6 12
vertex 6.2 -51.9 12
endloop
endfacet
facet normal 0.82 -0.55 0.18
outer loop
vertex 2.4 -54.9 20
vertex 6.2 -51.9 12
vertex 7.6 -47.2 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.6 -47.2 20
vertex 5.4 -49.6 20
vertex 2.4 -54.9 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.4 -54.9 20
vertex 5.4 -49.6 20
vertex -2.1 -52.4 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.4 -54.9 20
vertex -2.1 -52.4 20
vertex -7.2 -49.7 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.2 -49.7 20
vertex -2.1 -52.4 20
vertex -5.1 -45.1 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.2 -49.7 20
vertex -5.1 -45.1 20
vertex -3.6 -40.8 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.6 -40.8 20
vertex -5.1 -45.1 20
vertex 2.4 -42.3 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.6 -40.8 20
vertex 2.4 -42.3 20
vertex 4.2 -41.1 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.2 -41.1 20
vertex 2.4 -42.3 20
vertex 7.6 -47.2 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.6 -47.2 20
vertex 2.4 -42.3 20
vertex 5.4 -49.6 20
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.2 -46.2 12
vertex -7.2 -49.1 12
vertex -4.4 -41.6 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.2 -46.2 12
vertex -4.4 -41.6 12
vertex -3.4 -37.8 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.4 -37.8 12
vertex -4.4 -41.6 12
vertex 2 -40.2 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.4 -37.8 12
vertex 2 -40.2 12
vertex 4.9 -38.5 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.9 -38.5 12
vertex 2 -40.2 12
vertex 6.8 -44.4 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.9 -38.5 12
vertex 6.8 -44.4 12
vertex 9.5 -43.7 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.5 -43.7 12
vertex 6.8 -44.4 12
vertex 9.2 -52 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.2 -52 12
vertex 6.8 -44.4 12
vertex 6.2 -51.9 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.2 -52 12
vertex 6.2 -51.9 12
vertex 1.4 -57.5 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.4 -57.5 12
vertex 6.2 -51.9 12
vertex -1.2 -54.6 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.4 -57.5 12
vertex -1.2 -54.6 12
vertex -6.6 -54.8 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.6 -54.8 12
vertex -1.2 -54.6 12
vertex -7.2 -49.1 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.6 -54.8 12
vertex -7.2 -49.1 12
vertex -10.2 -46.2 12
endloop
endfacet
facet normal -0.79 0.29 -0.55
outer loop
vertex -10 -48.5 10.5
vertex -10.2 -46.2 12
vertex -7 -40.3 10.5
endloop
endfacet
facet normal -0.6 0.49 0.63
outer loop
vertex -7 -40.3 10.5
vertex -10.2 -46.2 12
vertex -3.4 -37.8 12
endloop
endfacet
facet normal -0.25 0.74 -0.63
outer loop
vertex -7 -40.3 10.5
vertex -3.4 -37.8 12
vertex 2.4 -37.1 10.5
endloop
endfacet
facet normal 0.07 0.78 0.62
outer loop
vertex 2.4 -37.1 10.5
vertex -3.4 -37.8 12
vertex 4.9 -38.5 12
endloop
endfacet
facet normal 0.63 0.56 -0.53
outer loop
vertex 2.4 -37.1 10.5
vertex 4.9 -38.5 12
vertex 9.5 -43.7 12
endloop
endfacet
facet normal 0.69 0.73 -0.05
outer loop
vertex 2.4 -37.1 10.5
vertex 9.5 -43.7 12
vertex 9.6 -43.9 10.5
endloop
endfacet
facet normal 1 -0.04 0.07
outer loop
vertex 9.6 -43.9 10.5
vertex 9.5 -43.7 12
vertex 9.2 -52 12
endloop
endfacet
facet normal 1 -0.05 0.01
outer loop
vertex 9.6 -43.9 10.5
vertex 9.2 -52 12
vertex 9.2 -52.2 10.5
endloop
endfacet
facet normal 0.57 -0.81 0.11
outer loop
vertex 9.2 -52.2 10.5
vertex 9.2 -52 12
vertex 1.4 -57.5 12
endloop
endfacet
facet normal 0.57 -0.75 0.34
outer loop
vertex 9.2 -52.2 10.5
vertex 1.4 -57.5 12
vertex 3.2 -56.8 10.5
endloop
endfacet
facet normal -0.04 -0.89 -0.46
outer loop
vertex 3.2 -56.8 10.5
vertex 1.4 -57.5 12
vertex -4.4 -56.5 10.5
endloop
endfacet
facet normal -0.27 -0.81 0.52
outer loop
vertex -4.4 -56.5 10.5
vertex 1.4 -57.5 12
vertex -6.6 -54.8 12
endloop
endfacet
facet normal -0.72 -0.5 -0.48
outer loop
vertex -4.4 -56.5 10.5
vertex -6.6 -54.8 12
vertex -10 -48.5 10.5
endloop
endfacet
facet normal -0.84 -0.35 0.42
outer loop
vertex -10 -48.5 10.5
vertex -6.6 -54.8 12
vertex -10.2 -46.2 12
endloop
endfacet
facet normal 0.03 0.01 -1
outer loop
vertex -10 -48.5 10.5
vertex -2.1 -45.5 10.8
vertex -1 -49.9 10.8
endloop
endfacet
facet normal 0.13 0.66 -0.74
outer loop
vertex -10 -48.5 10.5
vertex -1 -49.9 10.8
vertex 9.2 -52.2 10.5
endloop
endfacet
facet normal -0.02 0.04 -1
outer loop
vertex 9.2 -52.2 10.5
vertex -1 -49.9 10.8
vertex 2.8 -48.2 10.8
endloop
endfacet
facet normal -0.05 0 -1
outer loop
vertex 9.2 -52.2 10.5
vertex 2.8 -48.2 10.8
vertex 9.6 -43.9 10.5
endloop
endfacet
facet normal 0 -0.06 -1
outer loop
vertex 9.6 -43.9 10.5
vertex 2.8 -48.2 10.8
vertex 1.5 -45 10.6
endloop
endfacet
facet normal -0.05 -0.01 -1
outer loop
vertex -2.1 -45.5 10.8
vertex 2.4 -37.1 10.5
vertex 1.5 -45 10.6
endloop
endfacet
facet normal 0.04 -0.02 -1
outer loop
vertex -2.1 -45.5 10.8
vertex -10 -48.5 10.5
vertex -7 -40.3 10.5
endloop
endfacet
facet normal 0.01 -0.04 -1
outer loop
vertex -2.1 -45.5 10.8
vertex -7 -40.3 10.5
vertex 2.4 -37.1 10.5
endloop
endfacet
facet normal -0.01 -0.01 -1
outer loop
vertex 2.4 -37.1 10.5
vertex 9.6 -43.9 10.5
vertex 1.5 -45 10.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10 -48.5 10.5
vertex 9.2 -52.2 10.5
vertex -4.4 -56.5 10.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.4 -56.5 10.5
vertex 9.2 -52.2 10.5
vertex 3.2 -56.8 10.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.6 -43.8 26.5
vertex 0.2 -42.4 26.5
vertex -3.4 -43.8 26.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.4 -43.8 12
vertex 0.2 -42.4 12
vertex 3.6 -43.8 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.2 -47.4 26.5
vertex 3.6 -43.8 26.5
vertex -3.4 -43.8 26.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.4 -43.8 12
vertex 3.6 -43.8 12
vertex 5.2 -47.4 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.2 -47.4 26.5
vertex -3.4 -43.8 26.5
vertex -4.8 -47.4 26.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.8 -47.4 12
vertex -3.4 -43.8 12
vertex 5.2 -47.4 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.6 -50.9 26.5
vertex 5.2 -47.4 26.5
vertex -4.8 -47.4 26.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.8 -47.4 12
vertex 5.2 -47.4 12
vertex 3.6 -50.9 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.6 -50.9 26.5
vertex -4.8 -47.4 26.5
vertex -3.4 -50.9 26.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.4 -50.9 12
vertex -4.8 -47.4 12
vertex 3.6 -50.9 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -52.4 26.5
vertex 3.6 -50.9 26.5
vertex -3.4 -50.9 26.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.4 -50.9 12
vertex 3.6 -50.9 12
vertex 0.2 -52.4 12
endloop
endfacet
facet normal 0.91 0.41 0
outer loop
vertex 5.2 -47.4 12
vertex 3.6 -43.8 12
vertex 3.6 -43.8 26.5
endloop
endfacet
facet normal 0.91 0.41 0
outer loop
vertex 5.2 -47.4 12
vertex 3.6 -43.8 26.5
vertex 5.2 -47.4 26.5
endloop
endfacet
facet normal 0.38 0.92 0
outer loop
vertex 3.6 -43.8 12
vertex 0.2 -42.4 12
vertex 0.2 -42.4 26.5
endloop
endfacet
facet normal 0.38 0.92 0
outer loop
vertex 3.6 -43.8 12
vertex 0.2 -42.4 26.5
vertex 3.6 -43.8 26.5
endloop
endfacet
facet normal -0.36 0.93 0
outer loop
vertex 0.2 -42.4 12
vertex -3.4 -43.8 12
vertex -3.4 -43.8 26.5
endloop
endfacet
facet normal -0.36 0.93 0
outer loop
vertex 0.2 -42.4 12
vertex -3.4 -43.8 26.5
vertex 0.2 -42.4 26.5
endloop
endfacet
facet normal -0.93 0.36 0
outer loop
vertex -3.4 -43.8 12
vertex -4.8 -47.4 12
vertex -4.8 -47.4 26.5
endloop
endfacet
facet normal -0.93 0.36 0
outer loop
vertex -3.4 -43.8 12
vertex -4.8 -47.4 26.5
vertex -3.4 -43.8 26.5
endloop
endfacet
facet normal -0.93 -0.37 0
outer loop
vertex -4.8 -47.4 12
vertex -3.4 -50.9 12
vertex -3.4 -50.9 26.5
endloop
endfacet
facet normal -0.93 -0.37 0
outer loop
vertex -4.8 -47.4 12
vertex -3.4 -50.9 26.5
vertex -4.8 -47.4 26.5
endloop
endfacet
facet normal -0.38 -0.92 0
outer loop
vertex -3.4 -50.9 12
vertex 0.2 -52.4 12
vertex 0.2 -52.4 26.5
endloop
endfacet
facet normal -0.38 -0.92 0
outer loop
vertex -3.4 -50.9 12
vertex 0.2 -52.4 26.5
vertex -3.4 -50.9 26.5
endloop
endfacet
facet normal 0.4 -0.91 0
outer loop
vertex 0.2 -52.4 12
vertex 3.6 -50.9 12
vertex 3.6 -50.9 26.5
endloop
endfacet
facet normal 0.4 -0.91 0
outer loop
vertex 0.2 -52.4 12
vertex 3.6 -50.9 26.5
vertex 0.2 -52.4 26.5
endloop
endfacet
facet normal 0.91 -0.42 0
outer loop
vertex 3.6 -50.9 12
vertex 5.2 -47.4 12
vertex 5.2 -47.4 26.5
endloop
endfacet
facet normal 0.91 -0.42 0
outer loop
vertex 3.6 -50.9 12
vertex 5.2 -47.4 26.5
vertex 3.6 -50.9 26.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -44 28.2
vertex 0.2 -42.7 28.2
vertex -3.2 -44 28.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.2 -44 26.5
vertex 0.2 -42.7 26.5
vertex 3.4 -44 26.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.9 -47.4 28.2
vertex 3.4 -44 28.2
vertex -3.2 -44 28.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.2 -44 26.5
vertex 3.4 -44 26.5
vertex 4.9 -47.4 26.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4.9 -47.4 28.2
vertex -3.2 -44 28.2
vertex -4.6 -47.4 28.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.6 -47.4 26.5
vertex -3.2 -44 26.5
vertex 4.9 -47.4 26.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -50.7 28.2
vertex 4.9 -47.4 28.2
vertex -4.6 -47.4 28.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -4.6 -47.4 26.5
vertex 4.9 -47.4 26.5
vertex 3.4 -50.7 26.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -50.7 28.2
vertex -4.6 -47.4 28.2
vertex -3.2 -50.7 28.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.2 -50.7 26.5
vertex -4.6 -47.4 26.5
vertex 3.4 -50.7 26.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -52 28.2
vertex 3.4 -50.7 28.2
vertex -3.2 -50.7 28.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.2 -50.7 26.5
vertex 3.4 -50.7 26.5
vertex 0.2 -52 26.5
endloop
endfacet
facet normal 0.91 0.4 0
outer loop
vertex 4.9 -47.4 26.5
vertex 3.4 -44 26.5
vertex 3.4 -44 28.2
endloop
endfacet
facet normal 0.91 0.4 0
outer loop
vertex 4.9 -47.4 26.5
vertex 3.4 -44 28.2
vertex 4.9 -47.4 28.2
endloop
endfacet
facet normal 0.38 0.93 0
outer loop
vertex 3.4 -44 26.5
vertex 0.2 -42.7 26.5
vertex 0.2 -42.7 28.2
endloop
endfacet
facet normal 0.38 0.93 0
outer loop
vertex 3.4 -44 26.5
vertex 0.2 -42.7 28.2
vertex 3.4 -44 28.2
endloop
endfacet
facet normal -0.36 0.93 0
outer loop
vertex 0.2 -42.7 26.5
vertex -3.2 -44 26.5
vertex -3.2 -44 28.2
endloop
endfacet
facet normal -0.36 0.93 0
outer loop
vertex 0.2 -42.7 26.5
vertex -3.2 -44 28.2
vertex 0.2 -42.7 28.2
endloop
endfacet
facet normal -0.92 0.38 0
outer loop
vertex -3.2 -44 26.5
vertex -4.6 -47.4 26.5
vertex -4.6 -47.4 28.2
endloop
endfacet
facet normal -0.92 0.38 0
outer loop
vertex -3.2 -44 26.5
vertex -4.6 -47.4 28.2
vertex -3.2 -44 28.2
endloop
endfacet
facet normal -0.92 -0.39 0
outer loop
vertex -4.6 -47.4 26.5
vertex -3.2 -50.7 26.5
vertex -3.2 -50.7 28.2
endloop
endfacet
facet normal -0.92 -0.39 0
outer loop
vertex -4.6 -47.4 26.5
vertex -3.2 -50.7 28.2
vertex -4.6 -47.4 28.2
endloop
endfacet
facet normal -0.36 -0.93 0
outer loop
vertex -3.2 -50.7 26.5
vertex 0.2 -52 26.5
vertex 0.2 -52 28.2
endloop
endfacet
facet normal -0.36 -0.93 0
outer loop
vertex -3.2 -50.7 26.5
vertex 0.2 -52 28.2
vertex -3.2 -50.7 28.2
endloop
endfacet
facet normal 0.38 -0.93 0
outer loop
vertex 0.2 -52 26.5
vertex 3.4 -50.7 26.5
vertex 3.4 -50.7 28.2
endloop
endfacet
facet normal 0.38 -0.93 0
outer loop
vertex 0.2 -52 26.5
vertex 3.4 -50.7 28.2
vertex 0.2 -52 28.2
endloop
endfacet
facet normal 0.91 -0.41 0
outer loop
vertex 3.4 -50.7 26.5
vertex 4.9 -47.4 26.5
vertex 4.9 -47.4 28.2
endloop
endfacet
facet normal 0.91 -0.41 0
outer loop
vertex 3.4 -50.7 26.5
vertex 4.9 -47.4 28.2
vertex 3.4 -50.7 28.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.6 -46.7 12
vertex 0.2 -46.6 12
vertex -0.2 -46.7 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.2 -46.7 6
vertex 0.2 -46.6 6
vertex 0.6 -46.7 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 -47 12
vertex 0.6 -46.7 12
vertex -0.2 -46.7 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.2 -46.7 6
vertex 0.6 -46.7 6
vertex 0.8 -47 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 -47 12
vertex -0.2 -46.7 12
vertex -0.5 -47 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.5 -47 6
vertex -0.2 -46.7 6
vertex 0.8 -47 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 -47.4 12
vertex 0.8 -47 12
vertex -0.5 -47 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.5 -47 6
vertex 0.8 -47 6
vertex 0.8 -47.4 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 -47.4 12
vertex -0.5 -47 12
vertex -0.5 -47.4 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.5 -47.4 6
vertex -0.5 -47 6
vertex 0.8 -47.4 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 -47.7 12
vertex 0.8 -47.4 12
vertex -0.5 -47.4 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.5 -47.4 6
vertex 0.8 -47.4 6
vertex 0.8 -47.7 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.8 -47.7 12
vertex -0.5 -47.4 12
vertex -0.5 -47.7 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.5 -47.7 6
vertex -0.5 -47.4 6
vertex 0.8 -47.7 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.6 -48 12
vertex 0.8 -47.7 12
vertex -0.5 -47.7 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.5 -47.7 6
vertex 0.8 -47.7 6
vertex 0.6 -48 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.6 -48 12
vertex -0.5 -47.7 12
vertex -0.2 -48 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.2 -48 6
vertex -0.5 -47.7 6
vertex 0.6 -48 6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -48.1 12
vertex 0.6 -48 12
vertex -0.2 -48 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.2 -48 6
vertex 0.6 -48 6
vertex 0.2 -48.1 6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.8 -47.4 6
vertex 0.8 -47 6
vertex 0.8 -47 12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.8 -47.4 6
vertex 0.8 -47 12
vertex 0.8 -47.4 12
endloop
endfacet
facet normal 0.83 0.55 0
outer loop
vertex 0.8 -47 6
vertex 0.6 -46.7 6
vertex 0.6 -46.7 12
endloop
endfacet
facet normal 0.83 0.55 0
outer loop
vertex 0.8 -47 6
vertex 0.6 -46.7 12
vertex 0.8 -47 12
endloop
endfacet
facet normal 0.24 0.97 0
outer loop
vertex 0.6 -46.7 6
vertex 0.2 -46.6 6
vertex 0.2 -46.6 12
endloop
endfacet
facet normal 0.24 0.97 0
outer loop
vertex 0.6 -46.7 6
vertex 0.2 -46.6 12
vertex 0.6 -46.7 12
endloop
endfacet
facet normal -0.24 0.97 0
outer loop
vertex 0.2 -46.6 6
vertex -0.2 -46.7 6
vertex -0.2 -46.7 12
endloop
endfacet
facet normal -0.24 0.97 0
outer loop
vertex 0.2 -46.6 6
vertex -0.2 -46.7 12
vertex 0.2 -46.6 12
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -0.2 -46.7 6
vertex -0.5 -47 6
vertex -0.5 -47 12
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -0.2 -46.7 6
vertex -0.5 -47 12
vertex -0.2 -46.7 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.5 -47 6
vertex -0.5 -47.4 6
vertex -0.5 -47.4 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.5 -47 6
vertex -0.5 -47.4 12
vertex -0.5 -47 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.5 -47.4 6
vertex -0.5 -47.7 6
vertex -0.5 -47.7 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -0.5 -47.4 6
vertex -0.5 -47.7 12
vertex -0.5 -47.4 12
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -0.5 -47.7 6
vertex -0.2 -48 6
vertex -0.2 -48 12
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -0.5 -47.7 6
vertex -0.2 -48 12
vertex -0.5 -47.7 12
endloop
endfacet
facet normal -0.24 -0.97 0
outer loop
vertex -0.2 -48 6
vertex 0.2 -48.1 6
vertex 0.2 -48.1 12
endloop
endfacet
facet normal -0.24 -0.97 0
outer loop
vertex -0.2 -48 6
vertex 0.2 -48.1 12
vertex -0.2 -48 12
endloop
endfacet
facet normal 0.24 -0.97 0
outer loop
vertex 0.2 -48.1 6
vertex 0.6 -48 6
vertex 0.6 -48 12
endloop
endfacet
facet normal 0.24 -0.97 0
outer loop
vertex 0.2 -48.1 6
vertex 0.6 -48 12
vertex 0.2 -48.1 12
endloop
endfacet
facet normal 0.83 -0.55 0
outer loop
vertex 0.6 -48 6
vertex 0.8 -47.7 6
vertex 0.8 -47.7 12
endloop
endfacet
facet normal 0.83 -0.55 0
outer loop
vertex 0.6 -48 6
vertex 0.8 -47.7 12
vertex 0.6 -48 12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.8 -47.7 6
vertex 0.8 -47.4 6
vertex 0.8 -47.4 12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 0.8 -47.7 6
vertex 0.8 -47.4 12
vertex 0.8 -47.7 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.8 -74.3 0
vertex 22.8 -74.3 8.4
vertex 22.8 -69.3 8.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.8 -74.3 0
vertex 22.8 -69.3 8.4
vertex 22.8 -69.3 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.8 -69.3 0
vertex 22.8 -69.3 8.4
vertex 25.2 -69.3 8.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.8 -69.3 0
vertex 25.2 -69.3 8.4
vertex 25.2 -69.3 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 25.2 -69.3 0
vertex 25.2 -69.3 8.4
vertex 25.2 -74.3 8.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 25.2 -69.3 0
vertex 25.2 -74.3 8.4
vertex 25.2 -74.3 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 25.2 -74.3 0
vertex 25.2 -74.3 8.4
vertex 22.8 -74.3 8.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 25.2 -74.3 0
vertex 22.8 -74.3 8.4
vertex 22.8 -74.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.8 -69.3 0
vertex 25.2 -69.3 0
vertex 25.2 -74.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.8 -69.3 0
vertex 25.2 -74.3 0
vertex 22.8 -74.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 25.2 -69.3 8.4
vertex 22.8 -69.3 8.4
vertex 22.8 -74.3 8.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 25.2 -69.3 8.4
vertex 22.8 -74.3 8.4
vertex 25.2 -74.3 8.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 34 -18.4 0
vertex 34 -18.4 2.5
vertex 34 -10.8 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 34 -18.4 0
vertex 34 -10.8 2.5
vertex 34 -10.8 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34 -10.8 0
vertex 34 -10.8 2.5
vertex 36.5 -10.8 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34 -10.8 0
vertex 36.5 -10.8 2.5
vertex 36.5 -10.8 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 36.5 -10.8 0
vertex 36.5 -10.8 2.5
vertex 36.5 -18.4 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 36.5 -10.8 0
vertex 36.5 -18.4 2.5
vertex 36.5 -18.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 36.5 -18.4 0
vertex 36.5 -18.4 2.5
vertex 34 -18.4 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 36.5 -18.4 0
vertex 34 -18.4 2.5
vertex 34 -18.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 -10.8 0
vertex 36.5 -10.8 0
vertex 36.5 -18.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34 -10.8 0
vertex 36.5 -18.4 0
vertex 34 -18.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 -10.8 2.5
vertex 34 -10.8 2.5
vertex 34 -18.4 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.5 -10.8 2.5
vertex 34 -18.4 2.5
vertex 36.5 -18.4 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -47.3 -28.6 0
vertex -47.3 -28.6 2.5
vertex -47.3 -21 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -47.3 -28.6 0
vertex -47.3 -21 2.5
vertex -47.3 -21 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -47.3 -21 0
vertex -47.3 -21 2.5
vertex -44.8 -21 2.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -47.3 -21 0
vertex -44.8 -21 2.5
vertex -44.8 -21 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -44.8 -21 0
vertex -44.8 -21 2.5
vertex -44.8 -28.6 2.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -44.8 -21 0
vertex -44.8 -28.6 2.5
vertex -44.8 -28.6 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -44.8 -28.6 0
vertex -44.8 -28.6 2.5
vertex -47.3 -28.6 2.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -44.8 -28.6 0
vertex -47.3 -28.6 2.5
vertex -47.3 -28.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.3 -21 0
vertex -44.8 -21 0
vertex -44.8 -28.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.3 -21 0
vertex -44.8 -28.6 0
vertex -47.3 -28.6 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.8 -21 2.5
vertex -47.3 -21 2.5
vertex -47.3 -28.6 2.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.8 -21 2.5
vertex -47.3 -28.6 2.5
vertex -44.8 -28.6 2.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37.3 -15.3 0
vertex -37.3 -15.3 8.5
vertex -37.3 -12.8 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37.3 -15.3 0
vertex -37.3 -12.8 8.5
vertex -37.3 -12.8 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -37.3 -12.8 0
vertex -37.3 -12.8 8.5
vertex -27.1 -12.8 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -37.3 -12.8 0
vertex -27.1 -12.8 8.5
vertex -27.1 -12.8 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -27.1 -12.8 0
vertex -27.1 -12.8 8.5
vertex -27.1 -15.3 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -27.1 -12.8 0
vertex -27.1 -15.3 8.5
vertex -27.1 -15.3 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -27.1 -15.3 0
vertex -27.1 -15.3 8.5
vertex -37.3 -15.3 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -27.1 -15.3 0
vertex -37.3 -15.3 8.5
vertex -37.3 -15.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.3 -12.8 0
vertex -27.1 -12.8 0
vertex -27.1 -15.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.3 -12.8 0
vertex -27.1 -15.3 0
vertex -37.3 -15.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -27.1 -12.8 8.5
vertex -37.3 -12.8 8.5
vertex -37.3 -15.3 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -27.1 -12.8 8.5
vertex -37.3 -15.3 8.5
vertex -27.1 -15.3 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 45.4 -37.9 0
vertex 45.4 -37.9 8.5
vertex 45.4 -27.7 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 45.4 -37.9 0
vertex 45.4 -27.7 8.5
vertex 45.4 -27.7 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 45.4 -27.7 0
vertex 45.4 -27.7 8.5
vertex 47.9 -27.7 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 45.4 -27.7 0
vertex 47.9 -27.7 8.5
vertex 47.9 -27.7 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 47.9 -27.7 0
vertex 47.9 -27.7 8.5
vertex 47.9 -37.9 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 47.9 -27.7 0
vertex 47.9 -37.9 8.5
vertex 47.9 -37.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 47.9 -37.9 0
vertex 47.9 -37.9 8.5
vertex 45.4 -37.9 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 47.9 -37.9 0
vertex 45.4 -37.9 8.5
vertex 45.4 -37.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.4 -27.7 0
vertex 47.9 -27.7 0
vertex 47.9 -37.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.4 -27.7 0
vertex 47.9 -37.9 0
vertex 45.4 -37.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.9 -27.7 8.5
vertex 45.4 -27.7 8.5
vertex 45.4 -37.9 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.9 -27.7 8.5
vertex 45.4 -37.9 8.5
vertex 47.9 -37.9 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 56.5 -39.2 4.7
vertex 56.5 -39.2 14.9
vertex 56.5 -26.5 14.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 56.5 -39.2 4.7
vertex 56.5 -26.5 14.9
vertex 56.5 -26.5 4.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 56.5 -26.5 4.7
vertex 56.5 -26.5 14.9
vertex 57.5 -26.5 14.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 56.5 -26.5 4.7
vertex 57.5 -26.5 14.9
vertex 57.5 -26.5 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 57.5 -26.5 4.7
vertex 57.5 -26.5 14.9
vertex 57.5 -39.2 14.9
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 57.5 -26.5 4.7
vertex 57.5 -39.2 14.9
vertex 57.5 -39.2 4.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 57.5 -39.2 4.7
vertex 57.5 -39.2 14.9
vertex 56.5 -39.2 14.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 57.5 -39.2 4.7
vertex 56.5 -39.2 14.9
vertex 56.5 -39.2 4.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 56.5 -26.5 4.7
vertex 57.5 -26.5 4.7
vertex 57.5 -39.2 4.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 56.5 -26.5 4.7
vertex 57.5 -39.2 4.7
vertex 56.5 -39.2 4.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 57.5 -26.5 14.9
vertex 56.5 -26.5 14.9
vertex 56.5 -39.2 14.9
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 57.5 -26.5 14.9
vertex 56.5 -39.2 14.9
vertex 57.5 -39.2 14.9
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.5 -35.3 7
vertex 57.5 -35.3 12
vertex 57.5 -30.3 12
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 57.5 -35.3 7
vertex 57.5 -30.3 12
vertex 57.5 -30.3 7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 57.5 -30.3 7
vertex 57.5 -30.3 12
vertex 59.7 -30.3 12
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 57.5 -30.3 7
vertex 59.7 -30.3 12
vertex 59.7 -30.3 7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 59.7 -30.3 7
vertex 59.7 -30.3 12
vertex 59.7 -35.3 12
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 59.7 -30.3 7
vertex 59.7 -35.3 12
vertex 59.7 -35.3 7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 59.7 -35.3 7
vertex 59.7 -35.3 12
vertex 57.5 -35.3 12
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 59.7 -35.3 7
vertex 57.5 -35.3 12
vertex 57.5 -35.3 7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 57.5 -30.3 7
vertex 59.7 -30.3 7
vertex 59.7 -35.3 7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 57.5 -30.3 7
vertex 59.7 -35.3 7
vertex 57.5 -35.3 7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 59.7 -30.3 12
vertex 57.5 -30.3 12
vertex 57.5 -35.3 12
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 59.7 -30.3 12
vertex 57.5 -35.3 12
vertex 59.7 -35.3 12
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 47.8 -71.8 -1.6
vertex 47.8 -70.6 -1.6
vertex 50 -73.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -10.8 -61 -1.6
vertex -7.4 -63.1 -1.6
vertex -13.9 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 46.8 -72.7 -1.6
vertex 47.8 -71.8 -1.6
vertex 50 -73.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.9 -31.2 -1.6
vertex -7.4 -31.6 -1.6
vertex -10.8 -33.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.9 -32.4 -1.6
vertex -13.9 -31.2 -1.6
vertex -10.8 -33.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.5 -58.3 -1.6
vertex -10.8 -61 -1.6
vertex -13.9 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.5 -58.3 -1.6
vertex -13.9 -62.3 -1.6
vertex -14.8 -61.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.5 -58.3 -1.6
vertex -14.8 -61.4 -1.6
vertex -16 -61.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.9 -32.4 -1.6
vertex -10.8 -33.7 -1.6
vertex -13.5 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.8 -33.3 -1.6
vertex -13.9 -32.4 -1.6
vertex -13.5 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16 -33.3 -1.6
vertex -14.8 -33.3 -1.6
vertex -13.5 -36.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 50 -73.1 -1.6
vertex 47.8 -70.6 -1.6
vertex 46.8 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.5 -58.3 -1.6
vertex -16 -61.4 -1.6
vertex -16.9 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -32.4 -1.6
vertex -16 -33.3 -1.6
vertex -13.5 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 33.4 6.7 -1.6
vertex 37.2 5.1 -1.6
vertex 29.3 3.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 46.8 -72.7 -1.6
vertex 50 -73.1 -1.6
vertex 48.2 -75 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.7 -72.7 -1.6
vertex 46.8 -72.7 -1.6
vertex 48.2 -75 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 33.4 6.7 -1.6
vertex 29.3 3.3 -1.6
vertex 28.4 4.2 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -71.8 -1.6
vertex 45.7 -72.7 -1.6
vertex 48.2 -75 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.9 -63.5 -1.6
vertex -13.9 -62.3 -1.6
vertex -7.4 -63.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 33.4 6.7 -1.6
vertex 28.4 4.2 -1.6
vertex 27.2 4.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -7.4 -31.6 -1.6
vertex -13.9 -31.2 -1.6
vertex -14.8 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -15.6 -54.9 -1.6
vertex -13.5 -58.3 -1.6
vertex -16.9 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -32.4 -1.6
vertex -13.5 -36.4 -1.6
vertex -15.6 -39.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.8 -64.4 -1.6
vertex -13.9 -63.5 -1.6
vertex -7.4 -63.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.6 1.2 -1.6
vertex -36.9 5.1 -1.6
vertex -33 6.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 29.3 2.1 -1.6
vertex 29.3 3.3 -1.6
vertex 37.2 5.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 29.3 2.1 -1.6
vertex 37.2 5.1 -1.6
vertex 38.8 1.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 28.4 1.2 -1.6
vertex 29.3 2.1 -1.6
vertex 38.8 1.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -3.7 -30.3 -1.6
vertex -7.4 -31.6 -1.6
vertex -14.8 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -51.2 -1.6
vertex -15.6 -54.9 -1.6
vertex -16.9 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -32.4 -1.6
vertex -15.6 -39.8 -1.6
vertex -16.9 -43.5 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.8 -64.4 -1.6
vertex -7.4 -63.1 -1.6
vertex -3.7 -64.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 27.2 1.2 -1.6
vertex 38.8 1.2 -1.6
vertex 38.8 -7.9 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.6 -47.4 -1.6
vertex 46.8 -69.7 -1.6
vertex 17.2 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.2 -51.2 -1.6
vertex 17.6 -47.4 -1.6
vertex 17.2 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.9 -54.9 -1.6
vertex 17.2 -51.2 -1.6
vertex 17.2 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.8 -58.3 -1.6
vertex 15.9 -54.9 -1.6
vertex 17.2 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.8 -58.3 -1.6
vertex 17.2 -62.3 -1.6
vertex 16.3 -61.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.8 -58.3 -1.6
vertex 16.3 -61.4 -1.6
vertex 15.1 -61.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.8 -58.3 -1.6
vertex 15.1 -61.4 -1.6
vertex 14.2 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.1 -61 -1.6
vertex 13.8 -58.3 -1.6
vertex 14.2 -62.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.1 -61 -1.6
vertex 14.2 -62.3 -1.6
vertex 14.2 -63.5 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.1 -61 -1.6
vertex 14.2 -63.5 -1.6
vertex 15.1 -64.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.7 -63.1 -1.6
vertex 11.1 -61 -1.6
vertex 15.1 -64.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4 -64.4 -1.6
vertex 7.7 -63.1 -1.6
vertex 15.1 -64.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.6 -7.9 -1.6
vertex -38.6 1.2 -1.6
vertex -33 6.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -29.8 -1.6
vertex -3.7 -30.3 -1.6
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -31.2 -1.6
vertex -16.9 -43.5 -1.6
vertex -17.4 -47.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16 -64.4 -1.6
vertex -3.7 -64.4 -1.6
vertex 0.1 -64.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -17.4 -47.4 -1.6
vertex -16.9 -51.2 -1.6
vertex -16.9 -63.5 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.1 -64.8 -1.6
vertex 4 -64.4 -1.6
vertex 16.3 -64.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.2 -62.3 -1.6
vertex 46.8 -69.7 -1.6
vertex 45.7 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.2 -62.3 -1.6
vertex 45.7 -69.7 -1.6
vertex 44.8 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.2 -63.5 -1.6
vertex 17.2 -62.3 -1.6
vertex 44.8 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 16.3 -64.4 -1.6
vertex 17.2 -63.5 -1.6
vertex 44.8 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.8 -7.9 -1.6
vertex 50 -19.1 -1.6
vertex 17.2 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.8 -7.9 -1.6
vertex 17.2 -31.2 -1.6
vertex 16.3 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.8 -7.9 -1.6
vertex 16.3 -30.3 -1.6
vertex 15.1 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 27.2 1.2 -1.6
vertex 38.8 -7.9 -1.6
vertex 15.1 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 26.3 2.1 -1.6
vertex 27.2 1.2 -1.6
vertex 15.1 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 26.3 2.1 -1.6
vertex 15.1 -30.3 -1.6
vertex 14.2 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.2 -32.4 -1.6
vertex 17.2 -31.2 -1.6
vertex 50 -19.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 26.3 3.3 -1.6
vertex 26.3 2.1 -1.6
vertex 14.2 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 16.3 -33.3 -1.6
vertex 17.2 -32.4 -1.6
vertex 50 -19.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 46.8 -69.7 -1.6
vertex 17.6 -47.4 -1.6
vertex 17.2 -43.5 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 46.8 -69.7 -1.6
vertex 17.2 -43.5 -1.6
vertex 15.9 -39.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.1 -64.8 -1.6
vertex 16.3 -64.4 -1.6
vertex 44.8 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.1 -64.8 -1.6
vertex 44.8 -70.6 -1.6
vertex -44.4 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16 -64.4 -1.6
vertex 0.1 -64.8 -1.6
vertex -44.4 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -63.5 -1.6
vertex -16 -64.4 -1.6
vertex -44.4 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -63.5 -1.6
vertex -44.4 -70.6 -1.6
vertex -45.4 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -63.5 -1.6
vertex -45.4 -69.7 -1.6
vertex -46.6 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -17.4 -47.4 -1.6
vertex -16.9 -63.5 -1.6
vertex -46.6 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 46.8 -69.7 -1.6
vertex 15.9 -39.8 -1.6
vertex 13.8 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -31.2 -1.6
vertex -17.4 -47.4 -1.6
vertex -46.6 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16.9 -31.2 -1.6
vertex -46.6 -69.7 -1.6
vertex -47.4 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 50 -19.1 -1.6
vertex 50 -73.1 -1.6
vertex 46.8 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 50 -19.1 -1.6
vertex 46.8 -69.7 -1.6
vertex 13.8 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 16.3 -33.3 -1.6
vertex 50 -19.1 -1.6
vertex 13.8 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.1 -33.3 -1.6
vertex 16.3 -33.3 -1.6
vertex 13.8 -36.4 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.1 -33.3 -1.6
vertex 13.8 -36.4 -1.6
vertex 11.1 -33.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.2 -32.4 -1.6
vertex 15.1 -33.3 -1.6
vertex 11.1 -33.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.2 -31.2 -1.6
vertex 14.2 -32.4 -1.6
vertex 11.1 -33.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.2 -31.2 -1.6
vertex 11.1 -33.7 -1.6
vertex 7.7 -31.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.2 -31.2 -1.6
vertex 7.7 -31.6 -1.6
vertex 4 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.2 -31.2 -1.6
vertex 4 -30.3 -1.6
vertex 0.2 -29.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 26.3 3.3 -1.6
vertex 14.2 -31.2 -1.6
vertex 0.2 -29.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -26 3.3 -1.6
vertex 26.3 3.3 -1.6
vertex 0.2 -29.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -26 3.3 -1.6
vertex 0.2 -29.8 -1.6
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -26 2.1 -1.6
vertex -26 3.3 -1.6
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -26.9 1.2 -1.6
vertex -26 2.1 -1.6
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -28.1 1.2 -1.6
vertex -26.9 1.2 -1.6
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -28.1 1.2 -1.6
vertex -16 -30.3 -1.6
vertex -16.9 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -29 2.1 -1.6
vertex -28.1 1.2 -1.6
vertex -16.9 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 26.3 3.3 -1.6
vertex -26 3.3 -1.6
vertex -26.9 4.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 27.2 4.2 -1.6
vertex 26.3 3.3 -1.6
vertex -26.9 4.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33 6.7 -1.6
vertex 33.4 6.7 -1.6
vertex 27.2 4.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33 6.7 -1.6
vertex 27.2 4.2 -1.6
vertex -26.9 4.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33 6.7 -1.6
vertex -26.9 4.2 -1.6
vertex -28.1 4.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33 6.7 -1.6
vertex -28.1 4.2 -1.6
vertex -29 3.3 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33 6.7 -1.6
vertex -29 3.3 -1.6
vertex -29 2.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.6 -7.9 -1.6
vertex -33 6.7 -1.6
vertex -29 2.1 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.6 -7.9 -1.6
vertex -29 2.1 -1.6
vertex -16.9 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.8 -19.1 -1.6
vertex -38.6 -7.9 -1.6
vertex -16.9 -31.2 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.8 -19.1 -1.6
vertex -16.9 -31.2 -1.6
vertex -47.4 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.8 -73.1 -1.6
vertex -49.8 -19.1 -1.6
vertex -47.4 -70.6 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.8 -73.1 -1.6
vertex -47.4 -70.6 -1.6
vertex -47.4 -71.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -49.8 -73.1 -1.6
vertex -47.4 -71.8 -1.6
vertex -46.6 -72.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.8 -75 -1.6
vertex -49.8 -73.1 -1.6
vertex -46.6 -72.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.8 -75 -1.6
vertex -46.6 -72.7 -1.6
vertex -45.4 -72.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.8 -75 -1.6
vertex -45.4 -72.7 -1.6
vertex -44.4 -71.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -44.4 -70.6 -1.6
vertex 44.8 -70.6 -1.6
vertex 44.8 -71.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -44.4 -71.8 -1.6
vertex -44.4 -70.6 -1.6
vertex 44.8 -71.8 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 44.8 -71.8 -1.6
vertex 48.2 -75 -1.6
vertex -47.8 -75 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -44.4 -71.8 -1.6
vertex 44.8 -71.8 -1.6
vertex -47.8 -75 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 50 -73.1 0
vertex 47.8 -70.6 0
vertex 47.8 -71.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.9 -62.3 0
vertex -7.4 -63.1 0
vertex -10.8 -61 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 50 -73.1 0
vertex 47.8 -71.8 0
vertex 46.8 -72.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.8 -33.7 0
vertex -7.4 -31.6 0
vertex -13.9 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -10.8 -33.7 0
vertex -13.9 -31.2 0
vertex -13.9 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.9 -62.3 0
vertex -10.8 -61 0
vertex -13.5 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14.8 -61.4 0
vertex -13.9 -62.3 0
vertex -13.5 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -61.4 0
vertex -14.8 -61.4 0
vertex -13.5 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.5 -36.4 0
vertex -10.8 -33.7 0
vertex -13.9 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.5 -36.4 0
vertex -13.9 -32.4 0
vertex -14.8 -33.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.5 -36.4 0
vertex -14.8 -33.3 0
vertex -16 -33.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 46.8 -69.7 0
vertex 47.8 -70.6 0
vertex 50 -73.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -62.3 0
vertex -16 -61.4 0
vertex -13.5 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.5 -36.4 0
vertex -16 -33.3 0
vertex -16.9 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 29.3 3.3 0
vertex 37.2 5.1 0
vertex 33.4 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 48.2 -75 0
vertex 50 -73.1 0
vertex 46.8 -72.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 48.2 -75 0
vertex 46.8 -72.7 0
vertex 45.7 -72.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 28.4 4.2 0
vertex 29.3 3.3 0
vertex 33.4 6.7 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 48.2 -75 0
vertex 45.7 -72.7 0
vertex 44.8 -71.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.4 -63.1 0
vertex -13.9 -62.3 0
vertex -13.9 -63.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 27.2 4.2 0
vertex 28.4 4.2 0
vertex 33.4 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14.8 -30.3 0
vertex -13.9 -31.2 0
vertex -7.4 -31.6 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -62.3 0
vertex -13.5 -58.3 0
vertex -15.6 -54.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -15.6 -39.8 0
vertex -13.5 -36.4 0
vertex -16.9 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.4 -63.1 0
vertex -13.9 -63.5 0
vertex -14.8 -64.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33 6.7 0
vertex -36.9 5.1 0
vertex -38.6 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.2 5.1 0
vertex 29.3 3.3 0
vertex 29.3 2.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 38.8 1.2 0
vertex 37.2 5.1 0
vertex 29.3 2.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 38.8 1.2 0
vertex 29.3 2.1 0
vertex 28.4 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14.8 -30.3 0
vertex -7.4 -31.6 0
vertex -3.7 -30.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -62.3 0
vertex -15.6 -54.9 0
vertex -16.9 -51.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -43.5 0
vertex -15.6 -39.8 0
vertex -16.9 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.7 -64.4 0
vertex -7.4 -63.1 0
vertex -14.8 -64.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 38.8 -7.9 0
vertex 38.8 1.2 0
vertex 27.2 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -62.3 0
vertex 46.8 -69.7 0
vertex 17.6 -47.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -62.3 0
vertex 17.6 -47.4 0
vertex 17.2 -51.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -62.3 0
vertex 17.2 -51.2 0
vertex 15.9 -54.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -62.3 0
vertex 15.9 -54.9 0
vertex 13.8 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16.3 -61.4 0
vertex 17.2 -62.3 0
vertex 13.8 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -61.4 0
vertex 16.3 -61.4 0
vertex 13.8 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.2 -62.3 0
vertex 15.1 -61.4 0
vertex 13.8 -58.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.2 -62.3 0
vertex 13.8 -58.3 0
vertex 11.1 -61 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.2 -63.5 0
vertex 14.2 -62.3 0
vertex 11.1 -61 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -64.4 0
vertex 14.2 -63.5 0
vertex 11.1 -61 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -64.4 0
vertex 11.1 -61 0
vertex 7.7 -63.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -64.4 0
vertex 7.7 -63.1 0
vertex 4 -64.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33 6.7 0
vertex -38.6 1.2 0
vertex -38.6 -7.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -30.3 0
vertex -3.7 -30.3 0
vertex 0.2 -29.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -17.4 -47.4 0
vertex -16.9 -43.5 0
vertex -16.9 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.1 -64.8 0
vertex -3.7 -64.4 0
vertex -16 -64.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -63.5 0
vertex -16.9 -51.2 0
vertex -17.4 -47.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16.3 -64.4 0
vertex 4 -64.4 0
vertex 0.1 -64.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 45.7 -69.7 0
vertex 46.8 -69.7 0
vertex 17.2 -62.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -70.6 0
vertex 45.7 -69.7 0
vertex 17.2 -62.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -70.6 0
vertex 17.2 -62.3 0
vertex 17.2 -63.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -70.6 0
vertex 17.2 -63.5 0
vertex 16.3 -64.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -31.2 0
vertex 50 -19.1 0
vertex 38.8 -7.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16.3 -30.3 0
vertex 17.2 -31.2 0
vertex 38.8 -7.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -30.3 0
vertex 16.3 -30.3 0
vertex 38.8 -7.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -30.3 0
vertex 38.8 -7.9 0
vertex 27.2 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -30.3 0
vertex 27.2 1.2 0
vertex 26.3 2.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.2 -31.2 0
vertex 15.1 -30.3 0
vertex 26.3 2.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 50 -19.1 0
vertex 17.2 -31.2 0
vertex 17.2 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.2 -31.2 0
vertex 26.3 2.1 0
vertex 26.3 3.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 50 -19.1 0
vertex 17.2 -32.4 0
vertex 16.3 -33.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.2 -43.5 0
vertex 17.6 -47.4 0
vertex 46.8 -69.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.9 -39.8 0
vertex 17.2 -43.5 0
vertex 46.8 -69.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -70.6 0
vertex 16.3 -64.4 0
vertex 0.1 -64.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.4 -70.6 0
vertex 44.8 -70.6 0
vertex 0.1 -64.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.4 -70.6 0
vertex 0.1 -64.8 0
vertex -16 -64.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.4 -70.6 0
vertex -16 -64.4 0
vertex -16.9 -63.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.4 -69.7 0
vertex -44.4 -70.6 0
vertex -16.9 -63.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -46.6 -69.7 0
vertex -45.4 -69.7 0
vertex -16.9 -63.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -46.6 -69.7 0
vertex -16.9 -63.5 0
vertex -17.4 -47.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.8 -36.4 0
vertex 15.9 -39.8 0
vertex 46.8 -69.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -46.6 -69.7 0
vertex -17.4 -47.4 0
vertex -16.9 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.4 -70.6 0
vertex -46.6 -69.7 0
vertex -16.9 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 46.8 -69.7 0
vertex 50 -73.1 0
vertex 50 -19.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.8 -36.4 0
vertex 46.8 -69.7 0
vertex 50 -19.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.8 -36.4 0
vertex 50 -19.1 0
vertex 16.3 -33.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.8 -36.4 0
vertex 16.3 -33.3 0
vertex 15.1 -33.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.1 -33.7 0
vertex 13.8 -36.4 0
vertex 15.1 -33.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.1 -33.7 0
vertex 15.1 -33.3 0
vertex 14.2 -32.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.1 -33.7 0
vertex 14.2 -32.4 0
vertex 14.2 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.7 -31.6 0
vertex 11.1 -33.7 0
vertex 14.2 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 4 -30.3 0
vertex 7.7 -31.6 0
vertex 14.2 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -29.8 0
vertex 4 -30.3 0
vertex 14.2 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -29.8 0
vertex 14.2 -31.2 0
vertex 26.3 3.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -29.8 0
vertex 26.3 3.3 0
vertex -26 3.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -30.3 0
vertex 0.2 -29.8 0
vertex -26 3.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -30.3 0
vertex -26 3.3 0
vertex -26 2.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -30.3 0
vertex -26 2.1 0
vertex -26.9 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -30.3 0
vertex -26.9 1.2 0
vertex -28.1 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -31.2 0
vertex -16 -30.3 0
vertex -28.1 1.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -31.2 0
vertex -28.1 1.2 0
vertex -29 2.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -26.9 4.2 0
vertex -26 3.3 0
vertex 26.3 3.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -26.9 4.2 0
vertex 26.3 3.3 0
vertex 27.2 4.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 27.2 4.2 0
vertex 33.4 6.7 0
vertex -33 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -26.9 4.2 0
vertex 27.2 4.2 0
vertex -33 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -28.1 4.2 0
vertex -26.9 4.2 0
vertex -33 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -29 3.3 0
vertex -28.1 4.2 0
vertex -33 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -29 2.1 0
vertex -29 3.3 0
vertex -33 6.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -29 2.1 0
vertex -33 6.7 0
vertex -38.6 -7.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -31.2 0
vertex -29 2.1 0
vertex -38.6 -7.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16.9 -31.2 0
vertex -38.6 -7.9 0
vertex -49.8 -19.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.4 -70.6 0
vertex -16.9 -31.2 0
vertex -49.8 -19.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.4 -70.6 0
vertex -49.8 -19.1 0
vertex -49.8 -73.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.4 -71.8 0
vertex -47.4 -70.6 0
vertex -49.8 -73.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -46.6 -72.7 0
vertex -47.4 -71.8 0
vertex -49.8 -73.1 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -46.6 -72.7 0
vertex -49.8 -73.1 0
vertex -47.8 -75 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.4 -72.7 0
vertex -46.6 -72.7 0
vertex -47.8 -75 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -44.4 -71.8 0
vertex -45.4 -72.7 0
vertex -47.8 -75 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -71.8 0
vertex 44.8 -70.6 0
vertex -44.4 -70.6 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 44.8 -71.8 0
vertex -44.4 -70.6 0
vertex -44.4 -71.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.8 -75 0
vertex 48.2 -75 0
vertex 44.8 -71.8 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.8 -75 0
vertex 44.8 -71.8 0
vertex -44.4 -71.8 0
endloop
endfacet
facet normal 0.93 0.38 0
outer loop
vertex 37.2 5.1 0
vertex 38.8 1.2 0
vertex 37.2 5.1 -1.6
endloop
endfacet
facet normal 0.93 0.38 0
outer loop
vertex 37.2 5.1 -1.6
vertex 38.8 1.2 0
vertex 38.8 1.2 -1.6
endloop
endfacet
facet normal 0.39 0.92 0
outer loop
vertex 33.4 6.7 0
vertex 37.2 5.1 0
vertex 33.4 6.7 -1.6
endloop
endfacet
facet normal 0.39 0.92 0
outer loop
vertex 33.4 6.7 -1.6
vertex 37.2 5.1 0
vertex 37.2 5.1 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33 6.7 0
vertex 33.4 6.7 0
vertex -33 6.7 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33 6.7 -1.6
vertex 33.4 6.7 0
vertex 33.4 6.7 -1.6
endloop
endfacet
facet normal -0.38 0.93 0
outer loop
vertex -36.9 5.1 0
vertex -33 6.7 0
vertex -36.9 5.1 -1.6
endloop
endfacet
facet normal -0.38 0.93 0
outer loop
vertex -36.9 5.1 -1.6
vertex -33 6.7 0
vertex -33 6.7 -1.6
endloop
endfacet
facet normal -0.92 0.4 0
outer loop
vertex -38.6 1.2 0
vertex -36.9 5.1 0
vertex -38.6 1.2 -1.6
endloop
endfacet
facet normal -0.92 0.4 0
outer loop
vertex -38.6 1.2 -1.6
vertex -36.9 5.1 0
vertex -36.9 5.1 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -38.6 -7.9 0
vertex -38.6 1.2 0
vertex -38.6 -7.9 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -38.6 -7.9 -1.6
vertex -38.6 1.2 0
vertex -38.6 1.2 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -49.8 -19.1 0
vertex -38.6 -7.9 0
vertex -49.8 -19.1 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -49.8 -19.1 -1.6
vertex -38.6 -7.9 0
vertex -38.6 -7.9 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -49.8 -73.1 0
vertex -49.8 -19.1 0
vertex -49.8 -73.1 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -49.8 -73.1 -1.6
vertex -49.8 -19.1 0
vertex -49.8 -19.1 -1.6
endloop
endfacet
facet normal -0.69 -0.72 0
outer loop
vertex -47.8 -75 0
vertex -49.8 -73.1 0
vertex -47.8 -75 -1.6
endloop
endfacet
facet normal -0.69 -0.72 0
outer loop
vertex -47.8 -75 -1.6
vertex -49.8 -73.1 0
vertex -49.8 -73.1 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 48.2 -75 0
vertex -47.8 -75 0
vertex 48.2 -75 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 48.2 -75 -1.6
vertex -47.8 -75 0
vertex -47.8 -75 -1.6
endloop
endfacet
facet normal 0.73 -0.69 0
outer loop
vertex 50 -73.1 0
vertex 48.2 -75 0
vertex 50 -73.1 -1.6
endloop
endfacet
facet normal 0.73 -0.69 0
outer loop
vertex 50 -73.1 -1.6
vertex 48.2 -75 0
vertex 48.2 -75 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 50 -19.1 0
vertex 50 -73.1 0
vertex 50 -19.1 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 50 -19.1 -1.6
vertex 50 -73.1 0
vertex 50 -73.1 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 38.8 1.2 0
vertex 38.8 -7.9 0
vertex 38.8 1.2 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 38.8 1.2 -1.6
vertex 38.8 -7.9 0
vertex 38.8 -7.9 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 38.8 -7.9 0
vertex 50 -19.1 0
vertex 38.8 -7.9 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 38.8 -7.9 -1.6
vertex 50 -19.1 0
vertex 50 -19.1 -1.6
endloop
endfacet
facet normal -0.99 0.1 0
outer loop
vertex 17.2 -51.2 0
vertex 17.6 -47.4 0
vertex 17.2 -51.2 -1.6
endloop
endfacet
facet normal -0.99 0.1 0
outer loop
vertex 17.2 -51.2 -1.6
vertex 17.6 -47.4 0
vertex 17.6 -47.4 -1.6
endloop
endfacet
facet normal -0.94 0.33 0
outer loop
vertex 15.9 -54.9 0
vertex 17.2 -51.2 0
vertex 15.9 -54.9 -1.6
endloop
endfacet
facet normal -0.94 0.33 0
outer loop
vertex 15.9 -54.9 -1.6
vertex 17.2 -51.2 0
vertex 17.2 -51.2 -1.6
endloop
endfacet
facet normal -0.85 0.53 0
outer loop
vertex 13.8 -58.3 0
vertex 15.9 -54.9 0
vertex 13.8 -58.3 -1.6
endloop
endfacet
facet normal -0.85 0.53 0
outer loop
vertex 13.8 -58.3 -1.6
vertex 15.9 -54.9 0
vertex 15.9 -54.9 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 11.1 -61 0
vertex 13.8 -58.3 0
vertex 11.1 -61 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 11.1 -61 -1.6
vertex 13.8 -58.3 0
vertex 13.8 -58.3 -1.6
endloop
endfacet
facet normal -0.53 0.85 0
outer loop
vertex 7.7 -63.1 0
vertex 11.1 -61 0
vertex 7.7 -63.1 -1.6
endloop
endfacet
facet normal -0.53 0.85 0
outer loop
vertex 7.7 -63.1 -1.6
vertex 11.1 -61 0
vertex 11.1 -61 -1.6
endloop
endfacet
facet normal -0.33 0.94 0
outer loop
vertex 4 -64.4 0
vertex 7.7 -63.1 0
vertex 4 -64.4 -1.6
endloop
endfacet
facet normal -0.33 0.94 0
outer loop
vertex 4 -64.4 -1.6
vertex 7.7 -63.1 0
vertex 7.7 -63.1 -1.6
endloop
endfacet
facet normal -0.1 0.99 0
outer loop
vertex 0.1 -64.8 0
vertex 4 -64.4 0
vertex 0.1 -64.8 -1.6
endloop
endfacet
facet normal -0.1 0.99 0
outer loop
vertex 0.1 -64.8 -1.6
vertex 4 -64.4 0
vertex 4 -64.4 -1.6
endloop
endfacet
facet normal 0.1 0.99 0
outer loop
vertex -3.7 -64.4 0
vertex 0.1 -64.8 0
vertex -3.7 -64.4 -1.6
endloop
endfacet
facet normal 0.1 0.99 0
outer loop
vertex -3.7 -64.4 -1.6
vertex 0.1 -64.8 0
vertex 0.1 -64.8 -1.6
endloop
endfacet
facet normal 0.33 0.94 0
outer loop
vertex -7.4 -63.1 0
vertex -3.7 -64.4 0
vertex -7.4 -63.1 -1.6
endloop
endfacet
facet normal 0.33 0.94 0
outer loop
vertex -7.4 -63.1 -1.6
vertex -3.7 -64.4 0
vertex -3.7 -64.4 -1.6
endloop
endfacet
facet normal 0.53 0.85 0
outer loop
vertex -10.8 -61 0
vertex -7.4 -63.1 0
vertex -10.8 -61 -1.6
endloop
endfacet
facet normal 0.53 0.85 0
outer loop
vertex -10.8 -61 -1.6
vertex -7.4 -63.1 0
vertex -7.4 -63.1 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -13.5 -58.3 0
vertex -10.8 -61 0
vertex -13.5 -58.3 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -13.5 -58.3 -1.6
vertex -10.8 -61 0
vertex -10.8 -61 -1.6
endloop
endfacet
facet normal 0.85 0.53 0
outer loop
vertex -15.6 -54.9 0
vertex -13.5 -58.3 0
vertex -15.6 -54.9 -1.6
endloop
endfacet
facet normal 0.85 0.53 0
outer loop
vertex -15.6 -54.9 -1.6
vertex -13.5 -58.3 0
vertex -13.5 -58.3 -1.6
endloop
endfacet
facet normal 0.94 0.33 0
outer loop
vertex -16.9 -51.2 0
vertex -15.6 -54.9 0
vertex -16.9 -51.2 -1.6
endloop
endfacet
facet normal 0.94 0.33 0
outer loop
vertex -16.9 -51.2 -1.6
vertex -15.6 -54.9 0
vertex -15.6 -54.9 -1.6
endloop
endfacet
facet normal 0.99 0.13 0
outer loop
vertex -17.4 -47.4 0
vertex -16.9 -51.2 0
vertex -17.4 -47.4 -1.6
endloop
endfacet
facet normal 0.99 0.13 0
outer loop
vertex -17.4 -47.4 -1.6
vertex -16.9 -51.2 0
vertex -16.9 -51.2 -1.6
endloop
endfacet
facet normal 0.99 -0.13 0
outer loop
vertex -16.9 -43.5 0
vertex -17.4 -47.4 0
vertex -16.9 -43.5 -1.6
endloop
endfacet
facet normal 0.99 -0.13 0
outer loop
vertex -16.9 -43.5 -1.6
vertex -17.4 -47.4 0
vertex -17.4 -47.4 -1.6
endloop
endfacet
facet normal 0.94 -0.33 0
outer loop
vertex -15.6 -39.8 0
vertex -16.9 -43.5 0
vertex -15.6 -39.8 -1.6
endloop
endfacet
facet normal 0.94 -0.33 0
outer loop
vertex -15.6 -39.8 -1.6
vertex -16.9 -43.5 0
vertex -16.9 -43.5 -1.6
endloop
endfacet
facet normal 0.85 -0.53 0
outer loop
vertex -13.5 -36.4 0
vertex -15.6 -39.8 0
vertex -13.5 -36.4 -1.6
endloop
endfacet
facet normal 0.85 -0.53 0
outer loop
vertex -13.5 -36.4 -1.6
vertex -15.6 -39.8 0
vertex -15.6 -39.8 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -10.8 -33.7 0
vertex -13.5 -36.4 0
vertex -10.8 -33.7 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -10.8 -33.7 -1.6
vertex -13.5 -36.4 0
vertex -13.5 -36.4 -1.6
endloop
endfacet
facet normal 0.53 -0.85 0
outer loop
vertex -7.4 -31.6 0
vertex -10.8 -33.7 0
vertex -7.4 -31.6 -1.6
endloop
endfacet
facet normal 0.53 -0.85 0
outer loop
vertex -7.4 -31.6 -1.6
vertex -10.8 -33.7 0
vertex -10.8 -33.7 -1.6
endloop
endfacet
facet normal 0.33 -0.94 0
outer loop
vertex -3.7 -30.3 0
vertex -7.4 -31.6 0
vertex -3.7 -30.3 -1.6
endloop
endfacet
facet normal 0.33 -0.94 0
outer loop
vertex -3.7 -30.3 -1.6
vertex -7.4 -31.6 0
vertex -7.4 -31.6 -1.6
endloop
endfacet
facet normal 0.13 -0.99 0
outer loop
vertex 0.2 -29.8 0
vertex -3.7 -30.3 0
vertex 0.2 -29.8 -1.6
endloop
endfacet
facet normal 0.13 -0.99 0
outer loop
vertex 0.2 -29.8 -1.6
vertex -3.7 -30.3 0
vertex -3.7 -30.3 -1.6
endloop
endfacet
facet normal -0.13 -0.99 0
outer loop
vertex 4 -30.3 0
vertex 0.2 -29.8 0
vertex 4 -30.3 -1.6
endloop
endfacet
facet normal -0.13 -0.99 0
outer loop
vertex 4 -30.3 -1.6
vertex 0.2 -29.8 0
vertex 0.2 -29.8 -1.6
endloop
endfacet
facet normal -0.33 -0.94 0
outer loop
vertex 7.7 -31.6 0
vertex 4 -30.3 0
vertex 7.7 -31.6 -1.6
endloop
endfacet
facet normal -0.33 -0.94 0
outer loop
vertex 7.7 -31.6 -1.6
vertex 4 -30.3 0
vertex 4 -30.3 -1.6
endloop
endfacet
facet normal -0.53 -0.85 0
outer loop
vertex 11.1 -33.7 0
vertex 7.7 -31.6 0
vertex 11.1 -33.7 -1.6
endloop
endfacet
facet normal -0.53 -0.85 0
outer loop
vertex 11.1 -33.7 -1.6
vertex 7.7 -31.6 0
vertex 7.7 -31.6 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 13.8 -36.4 0
vertex 11.1 -33.7 0
vertex 13.8 -36.4 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 13.8 -36.4 -1.6
vertex 11.1 -33.7 0
vertex 11.1 -33.7 -1.6
endloop
endfacet
facet normal -0.85 -0.53 0
outer loop
vertex 15.9 -39.8 0
vertex 13.8 -36.4 0
vertex 15.9 -39.8 -1.6
endloop
endfacet
facet normal -0.85 -0.53 0
outer loop
vertex 15.9 -39.8 -1.6
vertex 13.8 -36.4 0
vertex 13.8 -36.4 -1.6
endloop
endfacet
facet normal -0.99 -0.1 0
outer loop
vertex 17.6 -47.4 0
vertex 17.2 -43.5 0
vertex 17.6 -47.4 -1.6
endloop
endfacet
facet normal -0.99 -0.1 0
outer loop
vertex 17.6 -47.4 -1.6
vertex 17.2 -43.5 0
vertex 17.2 -43.5 -1.6
endloop
endfacet
facet normal -0.94 -0.33 0
outer loop
vertex 17.2 -43.5 0
vertex 15.9 -39.8 0
vertex 17.2 -43.5 -1.6
endloop
endfacet
facet normal -0.94 -0.33 0
outer loop
vertex 17.2 -43.5 -1.6
vertex 15.9 -39.8 0
vertex 15.9 -39.8 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -13.9 -63.5 0
vertex -13.9 -62.3 0
vertex -13.9 -63.5 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -13.9 -63.5 -1.6
vertex -13.9 -62.3 0
vertex -13.9 -62.3 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -14.8 -64.4 0
vertex -13.9 -63.5 0
vertex -14.8 -64.4 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -14.8 -64.4 -1.6
vertex -13.9 -63.5 0
vertex -13.9 -63.5 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -16 -64.4 0
vertex -14.8 -64.4 0
vertex -16 -64.4 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -16 -64.4 -1.6
vertex -14.8 -64.4 0
vertex -14.8 -64.4 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -16.9 -63.5 0
vertex -16 -64.4 0
vertex -16.9 -63.5 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -16.9 -63.5 -1.6
vertex -16 -64.4 0
vertex -16 -64.4 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -16.9 -62.3 0
vertex -16.9 -63.5 0
vertex -16.9 -62.3 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -16.9 -62.3 -1.6
vertex -16.9 -63.5 0
vertex -16.9 -63.5 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -16 -61.4 0
vertex -16.9 -62.3 0
vertex -16 -61.4 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -16 -61.4 -1.6
vertex -16.9 -62.3 0
vertex -16.9 -62.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -13.9 -62.3 0
vertex -14.8 -61.4 0
vertex -13.9 -62.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -13.9 -62.3 -1.6
vertex -14.8 -61.4 0
vertex -14.8 -61.4 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14.8 -61.4 0
vertex -16 -61.4 0
vertex -14.8 -61.4 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14.8 -61.4 -1.6
vertex -16 -61.4 0
vertex -16 -61.4 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -13.9 -32.4 0
vertex -13.9 -31.2 0
vertex -13.9 -32.4 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -13.9 -32.4 -1.6
vertex -13.9 -31.2 0
vertex -13.9 -31.2 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -14.8 -33.3 0
vertex -13.9 -32.4 0
vertex -14.8 -33.3 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -14.8 -33.3 -1.6
vertex -13.9 -32.4 0
vertex -13.9 -32.4 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -16 -33.3 0
vertex -14.8 -33.3 0
vertex -16 -33.3 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -16 -33.3 -1.6
vertex -14.8 -33.3 0
vertex -14.8 -33.3 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -16.9 -32.4 0
vertex -16 -33.3 0
vertex -16.9 -32.4 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -16.9 -32.4 -1.6
vertex -16 -33.3 0
vertex -16 -33.3 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -16.9 -31.2 0
vertex -16.9 -32.4 0
vertex -16.9 -31.2 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -16.9 -31.2 -1.6
vertex -16.9 -32.4 0
vertex -16.9 -32.4 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -16 -30.3 0
vertex -16.9 -31.2 0
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -16 -30.3 -1.6
vertex -16.9 -31.2 0
vertex -16.9 -31.2 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -13.9 -31.2 0
vertex -14.8 -30.3 0
vertex -13.9 -31.2 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -13.9 -31.2 -1.6
vertex -14.8 -30.3 0
vertex -14.8 -30.3 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14.8 -30.3 0
vertex -16 -30.3 0
vertex -14.8 -30.3 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -14.8 -30.3 -1.6
vertex -16 -30.3 0
vertex -16 -30.3 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 17.2 -63.5 0
vertex 17.2 -62.3 0
vertex 17.2 -63.5 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 17.2 -63.5 -1.6
vertex 17.2 -62.3 0
vertex 17.2 -62.3 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 16.3 -64.4 0
vertex 17.2 -63.5 0
vertex 16.3 -64.4 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 16.3 -64.4 -1.6
vertex 17.2 -63.5 0
vertex 17.2 -63.5 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 15.1 -64.4 0
vertex 16.3 -64.4 0
vertex 15.1 -64.4 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 15.1 -64.4 -1.6
vertex 16.3 -64.4 0
vertex 16.3 -64.4 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 14.2 -63.5 0
vertex 15.1 -64.4 0
vertex 14.2 -63.5 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 14.2 -63.5 -1.6
vertex 15.1 -64.4 0
vertex 15.1 -64.4 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14.2 -62.3 0
vertex 14.2 -63.5 0
vertex 14.2 -62.3 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14.2 -62.3 -1.6
vertex 14.2 -63.5 0
vertex 14.2 -63.5 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 15.1 -61.4 0
vertex 14.2 -62.3 0
vertex 15.1 -61.4 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 15.1 -61.4 -1.6
vertex 14.2 -62.3 0
vertex 14.2 -62.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 17.2 -62.3 0
vertex 16.3 -61.4 0
vertex 17.2 -62.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 17.2 -62.3 -1.6
vertex 16.3 -61.4 0
vertex 16.3 -61.4 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 16.3 -61.4 0
vertex 15.1 -61.4 0
vertex 16.3 -61.4 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 16.3 -61.4 -1.6
vertex 15.1 -61.4 0
vertex 15.1 -61.4 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 17.2 -32.4 0
vertex 17.2 -31.2 0
vertex 17.2 -32.4 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 17.2 -32.4 -1.6
vertex 17.2 -31.2 0
vertex 17.2 -31.2 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 16.3 -33.3 0
vertex 17.2 -32.4 0
vertex 16.3 -33.3 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 16.3 -33.3 -1.6
vertex 17.2 -32.4 0
vertex 17.2 -32.4 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 15.1 -33.3 0
vertex 16.3 -33.3 0
vertex 15.1 -33.3 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 15.1 -33.3 -1.6
vertex 16.3 -33.3 0
vertex 16.3 -33.3 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 14.2 -32.4 0
vertex 15.1 -33.3 0
vertex 14.2 -32.4 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 14.2 -32.4 -1.6
vertex 15.1 -33.3 0
vertex 15.1 -33.3 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14.2 -31.2 0
vertex 14.2 -32.4 0
vertex 14.2 -31.2 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 14.2 -31.2 -1.6
vertex 14.2 -32.4 0
vertex 14.2 -32.4 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 15.1 -30.3 0
vertex 14.2 -31.2 0
vertex 15.1 -30.3 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 15.1 -30.3 -1.6
vertex 14.2 -31.2 0
vertex 14.2 -31.2 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 17.2 -31.2 0
vertex 16.3 -30.3 0
vertex 17.2 -31.2 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 17.2 -31.2 -1.6
vertex 16.3 -30.3 0
vertex 16.3 -30.3 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 16.3 -30.3 0
vertex 15.1 -30.3 0
vertex 16.3 -30.3 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 16.3 -30.3 -1.6
vertex 15.1 -30.3 0
vertex 15.1 -30.3 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -26 2.1 0
vertex -26 3.3 0
vertex -26 2.1 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -26 2.1 -1.6
vertex -26 3.3 0
vertex -26 3.3 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -26.9 1.2 0
vertex -26 2.1 0
vertex -26.9 1.2 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -26.9 1.2 -1.6
vertex -26 2.1 0
vertex -26 2.1 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -28.1 1.2 0
vertex -26.9 1.2 0
vertex -28.1 1.2 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -28.1 1.2 -1.6
vertex -26.9 1.2 0
vertex -26.9 1.2 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -29 2.1 0
vertex -28.1 1.2 0
vertex -29 2.1 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -29 2.1 -1.6
vertex -28.1 1.2 0
vertex -28.1 1.2 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -29 3.3 0
vertex -29 2.1 0
vertex -29 3.3 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -29 3.3 -1.6
vertex -29 2.1 0
vertex -29 2.1 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -28.1 4.2 0
vertex -29 3.3 0
vertex -28.1 4.2 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -28.1 4.2 -1.6
vertex -29 3.3 0
vertex -29 3.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -26 3.3 0
vertex -26.9 4.2 0
vertex -26 3.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -26 3.3 -1.6
vertex -26.9 4.2 0
vertex -26.9 4.2 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -26.9 4.2 0
vertex -28.1 4.2 0
vertex -26.9 4.2 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -26.9 4.2 -1.6
vertex -28.1 4.2 0
vertex -28.1 4.2 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 29.3 2.1 0
vertex 29.3 3.3 0
vertex 29.3 2.1 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 29.3 2.1 -1.6
vertex 29.3 3.3 0
vertex 29.3 3.3 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 28.4 1.2 0
vertex 29.3 2.1 0
vertex 28.4 1.2 -1.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 28.4 1.2 -1.6
vertex 29.3 2.1 0
vertex 29.3 2.1 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 27.2 1.2 0
vertex 28.4 1.2 0
vertex 27.2 1.2 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 27.2 1.2 -1.6
vertex 28.4 1.2 0
vertex 28.4 1.2 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 26.3 2.1 0
vertex 27.2 1.2 0
vertex 26.3 2.1 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 26.3 2.1 -1.6
vertex 27.2 1.2 0
vertex 27.2 1.2 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 26.3 3.3 0
vertex 26.3 2.1 0
vertex 26.3 3.3 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 26.3 3.3 -1.6
vertex 26.3 2.1 0
vertex 26.3 2.1 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 27.2 4.2 0
vertex 26.3 3.3 0
vertex 27.2 4.2 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 27.2 4.2 -1.6
vertex 26.3 3.3 0
vertex 26.3 3.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 29.3 3.3 0
vertex 28.4 4.2 0
vertex 29.3 3.3 -1.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 29.3 3.3 -1.6
vertex 28.4 4.2 0
vertex 28.4 4.2 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 28.4 4.2 0
vertex 27.2 4.2 0
vertex 28.4 4.2 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 28.4 4.2 -1.6
vertex 27.2 4.2 0
vertex 27.2 4.2 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -44.4 -71.8 0
vertex -44.4 -70.6 0
vertex -44.4 -71.8 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -44.4 -71.8 -1.6
vertex -44.4 -70.6 0
vertex -44.4 -70.6 -1.6
endloop
endfacet
facet normal -0.67 0.74 0
outer loop
vertex -45.4 -72.7 0
vertex -44.4 -71.8 0
vertex -45.4 -72.7 -1.6
endloop
endfacet
facet normal -0.67 0.74 0
outer loop
vertex -45.4 -72.7 -1.6
vertex -44.4 -71.8 0
vertex -44.4 -71.8 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -46.6 -72.7 0
vertex -45.4 -72.7 0
vertex -46.6 -72.7 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -46.6 -72.7 -1.6
vertex -45.4 -72.7 0
vertex -45.4 -72.7 -1.6
endloop
endfacet
facet normal 0.75 0.66 0
outer loop
vertex -47.4 -71.8 0
vertex -46.6 -72.7 0
vertex -47.4 -71.8 -1.6
endloop
endfacet
facet normal 0.75 0.66 0
outer loop
vertex -47.4 -71.8 -1.6
vertex -46.6 -72.7 0
vertex -46.6 -72.7 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -47.4 -70.6 0
vertex -47.4 -71.8 0
vertex -47.4 -70.6 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -47.4 -70.6 -1.6
vertex -47.4 -71.8 0
vertex -47.4 -71.8 -1.6
endloop
endfacet
facet normal 0.75 -0.66 0
outer loop
vertex -46.6 -69.7 0
vertex -47.4 -70.6 0
vertex -46.6 -69.7 -1.6
endloop
endfacet
facet normal 0.75 -0.66 0
outer loop
vertex -46.6 -69.7 -1.6
vertex -47.4 -70.6 0
vertex -47.4 -70.6 -1.6
endloop
endfacet
facet normal -0.67 -0.74 0
outer loop
vertex -44.4 -70.6 0
vertex -45.4 -69.7 0
vertex -44.4 -70.6 -1.6
endloop
endfacet
facet normal -0.67 -0.74 0
outer loop
vertex -44.4 -70.6 -1.6
vertex -45.4 -69.7 0
vertex -45.4 -69.7 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -45.4 -69.7 0
vertex -46.6 -69.7 0
vertex -45.4 -69.7 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -45.4 -69.7 -1.6
vertex -46.6 -69.7 0
vertex -46.6 -69.7 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 47.8 -71.8 0
vertex 47.8 -70.6 0
vertex 47.8 -71.8 -1.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 47.8 -71.8 -1.6
vertex 47.8 -70.6 0
vertex 47.8 -70.6 -1.6
endloop
endfacet
facet normal -0.67 0.74 0
outer loop
vertex 46.8 -72.7 0
vertex 47.8 -71.8 0
vertex 46.8 -72.7 -1.6
endloop
endfacet
facet normal -0.67 0.74 0
outer loop
vertex 46.8 -72.7 -1.6
vertex 47.8 -71.8 0
vertex 47.8 -71.8 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 45.7 -72.7 0
vertex 46.8 -72.7 0
vertex 45.7 -72.7 -1.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 45.7 -72.7 -1.6
vertex 46.8 -72.7 0
vertex 46.8 -72.7 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 44.8 -71.8 0
vertex 45.7 -72.7 0
vertex 44.8 -71.8 -1.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 44.8 -71.8 -1.6
vertex 45.7 -72.7 0
vertex 45.7 -72.7 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 44.8 -70.6 0
vertex 44.8 -71.8 0
vertex 44.8 -70.6 -1.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 44.8 -70.6 -1.6
vertex 44.8 -71.8 0
vertex 44.8 -71.8 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 45.7 -69.7 0
vertex 44.8 -70.6 0
vertex 45.7 -69.7 -1.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 45.7 -69.7 -1.6
vertex 44.8 -70.6 0
vertex 44.8 -70.6 -1.6
endloop
endfacet
facet normal -0.67 -0.74 0
outer loop
vertex 47.8 -70.6 0
vertex 46.8 -69.7 0
vertex 47.8 -70.6 -1.6
endloop
endfacet
facet normal -0.67 -0.74 0
outer loop
vertex 47.8 -70.6 -1.6
vertex 46.8 -69.7 0
vertex 46.8 -69.7 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 46.8 -69.7 0
vertex 45.7 -69.7 0
vertex 46.8 -69.7 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 46.8 -69.7 -1.6
vertex 45.7 -69.7 0
vertex 45.7 -69.7 -1.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.2 -27.4 -3.6
vertex 8.6 -47.4 -3.6
vertex 8.2 -44.7 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.2 -27.4 -3.6
vertex 8.2 -44.7 -3.6
vertex 7 -42.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex 22.2 -27.4 -3.6
vertex 7 -42.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex 7 -42.4 -3.6
vertex 5.1 -40.5 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex 5.1 -40.5 -3.6
vertex 2.8 -39.3 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex 2.8 -39.3 -3.6
vertex 0.2 -38.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex 0.2 -38.8 -3.6
vertex -2.5 -39.3 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex -2.5 -39.3 -3.6
vertex -4.8 -40.5 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.2 -24.4 -3.6
vertex -4.8 -40.5 -3.6
vertex -6.7 -42.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -27.4 -3.6
vertex 0.2 -24.4 -3.6
vertex -6.7 -42.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -27.4 -3.6
vertex -6.7 -42.4 -3.6
vertex -7.9 -44.7 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -27.4 -3.6
vertex -7.9 -44.7 -3.6
vertex -8.4 -47.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.2 -50 -3.6
vertex 8.6 -47.4 -3.6
vertex 22.2 -27.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -27.4 -3.6
vertex -8.4 -47.4 -3.6
vertex -7.9 -50 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 8.2 -50 -3.6
vertex 22.2 -27.4 -3.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7 -52.3 -3.6
vertex 8.2 -50 -3.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.1 -54.2 -3.6
vertex 7 -52.3 -3.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 2.8 -55.4 -3.6
vertex 5.1 -54.2 -3.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -74.8 -3.6
vertex -21.8 -27.4 -3.6
vertex -7.9 -50 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -74.8 -3.6
vertex -7.9 -50 -3.6
vertex -6.7 -52.3 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -74.8 -3.6
vertex -6.7 -52.3 -3.6
vertex -4.8 -54.2 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -74.8 -3.6
vertex -4.8 -54.2 -3.6
vertex -2.5 -55.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.1 -55.8 -3.6
vertex 2.8 -55.4 -3.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.8 -74.8 -3.6
vertex -2.5 -55.4 -3.6
vertex 0.1 -55.8 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 0.1 -55.8 -3.6
vertex 22.2 -74.8 -3.6
vertex -21.8 -74.8 -3.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 8.2 -44.7 -1.6
vertex 8.6 -47.4 -1.6
vertex 22.2 -27.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7 -42.4 -1.6
vertex 8.2 -44.7 -1.6
vertex 22.2 -27.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7 -42.4 -1.6
vertex 22.2 -27.4 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.1 -40.5 -1.6
vertex 7 -42.4 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 2.8 -39.3 -1.6
vertex 5.1 -40.5 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.2 -38.8 -1.6
vertex 2.8 -39.3 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.5 -39.3 -1.6
vertex 0.2 -38.8 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.8 -40.5 -1.6
vertex -2.5 -39.3 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.7 -42.4 -1.6
vertex -4.8 -40.5 -1.6
vertex 0.2 -24.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.7 -42.4 -1.6
vertex 0.2 -24.4 -1.6
vertex -21.8 -27.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.9 -44.7 -1.6
vertex -6.7 -42.4 -1.6
vertex -21.8 -27.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.4 -47.4 -1.6
vertex -7.9 -44.7 -1.6
vertex -21.8 -27.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.2 -27.4 -1.6
vertex 8.6 -47.4 -1.6
vertex 8.2 -50 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.9 -50 -1.6
vertex -8.4 -47.4 -1.6
vertex -21.8 -27.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.2 -74.8 -1.6
vertex 22.2 -27.4 -1.6
vertex 8.2 -50 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.2 -74.8 -1.6
vertex 8.2 -50 -1.6
vertex 7 -52.3 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.2 -74.8 -1.6
vertex 7 -52.3 -1.6
vertex 5.1 -54.2 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.2 -74.8 -1.6
vertex 5.1 -54.2 -1.6
vertex 2.8 -55.4 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7.9 -50 -1.6
vertex -21.8 -27.4 -1.6
vertex -21.8 -74.8 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.7 -52.3 -1.6
vertex -7.9 -50 -1.6
vertex -21.8 -74.8 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -4.8 -54.2 -1.6
vertex -6.7 -52.3 -1.6
vertex -21.8 -74.8 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -2.5 -55.4 -1.6
vertex -4.8 -54.2 -1.6
vertex -21.8 -74.8 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.2 -74.8 -1.6
vertex 2.8 -55.4 -1.6
vertex 0.1 -55.8 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 0.1 -55.8 -1.6
vertex -2.5 -55.4 -1.6
vertex -21.8 -74.8 -1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -21.8 -74.8 -1.6
vertex 22.2 -74.8 -1.6
vertex 0.1 -55.8 -1.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 22.2 -74.8 -1.6
vertex -21.8 -74.8 -1.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 22.2 -74.8 -3.6
vertex -21.8 -74.8 -1.6
vertex -21.8 -74.8 -3.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 22.2 -27.4 -1.6
vertex 22.2 -74.8 -1.6
vertex 22.2 -27.4 -3.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 22.2 -27.4 -3.6
vertex 22.2 -74.8 -1.6
vertex 22.2 -74.8 -3.6
endloop
endfacet
facet normal 0.14 0.99 0
outer loop
vertex 0.2 -24.4 -1.6
vertex 22.2 -27.4 -1.6
vertex 0.2 -24.4 -3.6
endloop
endfacet
facet normal 0.14 0.99 0
outer loop
vertex 0.2 -24.4 -3.6
vertex 22.2 -27.4 -1.6
vertex 22.2 -27.4 -3.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -21.8 -74.8 -1.6
vertex -21.8 -27.4 -1.6
vertex -21.8 -74.8 -3.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -21.8 -74.8 -3.6
vertex -21.8 -27.4 -1.6
vertex -21.8 -27.4 -3.6
endloop
endfacet
facet normal -0.14 0.99 0
outer loop
vertex -21.8 -27.4 -1.6
vertex 0.2 -24.4 -1.6
vertex -21.8 -27.4 -3.6
endloop
endfacet
facet normal -0.14 0.99 0
outer loop
vertex -21.8 -27.4 -3.6
vertex 0.2 -24.4 -1.6
vertex 0.2 -24.4 -3.6
endloop
endfacet
facet normal -0.99 0.15 0
outer loop
vertex 8.2 -50 -1.6
vertex 8.6 -47.4 -1.6
vertex 8.2 -50 -3.6
endloop
endfacet
facet normal -0.99 0.15 0
outer loop
vertex 8.2 -50 -3.6
vertex 8.6 -47.4 -1.6
vertex 8.6 -47.4 -3.6
endloop
endfacet
facet normal -0.89 0.46 0
outer loop
vertex 7 -52.3 -1.6
vertex 8.2 -50 -1.6
vertex 7 -52.3 -3.6
endloop
endfacet
facet normal -0.89 0.46 0
outer loop
vertex 7 -52.3 -3.6
vertex 8.2 -50 -1.6
vertex 8.2 -50 -3.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 5.1 -54.2 -1.6
vertex 7 -52.3 -1.6
vertex 5.1 -54.2 -3.6
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 5.1 -54.2 -3.6
vertex 7 -52.3 -1.6
vertex 7 -52.3 -3.6
endloop
endfacet
facet normal -0.46 0.89 0
outer loop
vertex 2.8 -55.4 -1.6
vertex 5.1 -54.2 -1.6
vertex 2.8 -55.4 -3.6
endloop
endfacet
facet normal -0.46 0.89 0
outer loop
vertex 2.8 -55.4 -3.6
vertex 5.1 -54.2 -1.6
vertex 5.1 -54.2 -3.6
endloop
endfacet
facet normal -0.15 0.99 0
outer loop
vertex 0.1 -55.8 -1.6
vertex 2.8 -55.4 -1.6
vertex 0.1 -55.8 -3.6
endloop
endfacet
facet normal -0.15 0.99 0
outer loop
vertex 0.1 -55.8 -3.6
vertex 2.8 -55.4 -1.6
vertex 2.8 -55.4 -3.6
endloop
endfacet
facet normal 0.15 0.99 0
outer loop
vertex -2.5 -55.4 -1.6
vertex 0.1 -55.8 -1.6
vertex -2.5 -55.4 -3.6
endloop
endfacet
facet normal 0.15 0.99 0
outer loop
vertex -2.5 -55.4 -3.6
vertex 0.1 -55.8 -1.6
vertex 0.1 -55.8 -3.6
endloop
endfacet
facet normal 0.46 0.89 0
outer loop
vertex -4.8 -54.2 -1.6
vertex -2.5 -55.4 -1.6
vertex -4.8 -54.2 -3.6
endloop
endfacet
facet normal 0.46 0.89 0
outer loop
vertex -4.8 -54.2 -3.6
vertex -2.5 -55.4 -1.6
vertex -2.5 -55.4 -3.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -6.7 -52.3 -1.6
vertex -4.8 -54.2 -1.6
vertex -6.7 -52.3 -3.6
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -6.7 -52.3 -3.6
vertex -4.8 -54.2 -1.6
vertex -4.8 -54.2 -3.6
endloop
endfacet
facet normal 0.89 0.46 0
outer loop
vertex -7.9 -50 -1.6
vertex -6.7 -52.3 -1.6
vertex -7.9 -50 -3.6
endloop
endfacet
facet normal 0.89 0.46 0
outer loop
vertex -7.9 -50 -3.6
vertex -6.7 -52.3 -1.6
vertex -6.7 -52.3 -3.6
endloop
endfacet
facet normal 0.98 0.19 0
outer loop
vertex -8.4 -47.4 -1.6
vertex -7.9 -50 -1.6
vertex -8.4 -47.4 -3.6
endloop
endfacet
facet normal 0.98 0.19 0
outer loop
vertex -8.4 -47.4 -3.6
vertex -7.9 -50 -1.6
vertex -7.9 -50 -3.6
endloop
endfacet
facet normal 0.98 -0.18 0
outer loop
vertex -7.9 -44.7 -1.6
vertex -8.4 -47.4 -1.6
vertex -7.9 -44.7 -3.6
endloop
endfacet
facet normal 0.98 -0.18 0
outer loop
vertex -7.9 -44.7 -3.6
vertex -8.4 -47.4 -1.6
vertex -8.4 -47.4 -3.6
endloop
endfacet
facet normal 0.89 -0.46 0
outer loop
vertex -6.7 -42.4 -1.6
vertex -7.9 -44.7 -1.6
vertex -6.7 -42.4 -3.6
endloop
endfacet
facet normal 0.89 -0.46 0
outer loop
vertex -6.7 -42.4 -3.6
vertex -7.9 -44.7 -1.6
vertex -7.9 -44.7 -3.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -4.8 -40.5 -1.6
vertex -6.7 -42.4 -1.6
vertex -4.8 -40.5 -3.6
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -4.8 -40.5 -3.6
vertex -6.7 -42.4 -1.6
vertex -6.7 -42.4 -3.6
endloop
endfacet
facet normal 0.46 -0.89 0
outer loop
vertex -2.5 -39.3 -1.6
vertex -4.8 -40.5 -1.6
vertex -2.5 -39.3 -3.6
endloop
endfacet
facet normal 0.46 -0.89 0
outer loop
vertex -2.5 -39.3 -3.6
vertex -4.8 -40.5 -1.6
vertex -4.8 -40.5 -3.6
endloop
endfacet
facet normal 0.18 -0.98 0
outer loop
vertex 0.2 -38.8 -1.6
vertex -2.5 -39.3 -1.6
vertex 0.2 -38.8 -3.6
endloop
endfacet
facet normal 0.18 -0.98 0
outer loop
vertex 0.2 -38.8 -3.6
vertex -2.5 -39.3 -1.6
vertex -2.5 -39.3 -3.6
endloop
endfacet
facet normal -0.19 -0.98 0
outer loop
vertex 2.8 -39.3 -1.6
vertex 0.2 -38.8 -1.6
vertex 2.8 -39.3 -3.6
endloop
endfacet
facet normal -0.19 -0.98 0
outer loop
vertex 2.8 -39.3 -3.6
vertex 0.2 -38.8 -1.6
vertex 0.2 -38.8 -3.6
endloop
endfacet
facet normal -0.46 -0.89 0
outer loop
vertex 5.1 -40.5 -1.6
vertex 2.8 -39.3 -1.6
vertex 5.1 -40.5 -3.6
endloop
endfacet
facet normal -0.46 -0.89 0
outer loop
vertex 5.1 -40.5 -3.6
vertex 2.8 -39.3 -1.6
vertex 2.8 -39.3 -3.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 7 -42.4 -1.6
vertex 5.1 -40.5 -1.6
vertex 7 -42.4 -3.6
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 7 -42.4 -3.6
vertex 5.1 -40.5 -1.6
vertex 5.1 -40.5 -3.6
endloop
endfacet
facet normal -0.99 -0.15 0
outer loop
vertex 8.6 -47.4 -1.6
vertex 8.2 -44.7 -1.6
vertex 8.6 -47.4 -3.6
endloop
endfacet
facet normal -0.99 -0.15 0
outer loop
vertex 8.6 -47.4 -3.6
vertex 8.2 -44.7 -1.6
vertex 8.2 -44.7 -3.6
endloop
endfacet
facet normal -0.89 -0.46 0
outer loop
vertex 8.2 -44.7 -1.6
vertex 7 -42.4 -1.6
vertex 8.2 -44.7 -3.6
endloop
endfacet
facet normal -0.89 -0.46 0
outer loop
vertex 8.2 -44.7 -3.6
vertex 7 -42.4 -1.6
vertex 7 -42.4 -3.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.5 -30.2 11.8
vertex 14.6 -30.2 11.8
vertex 17.6 -33.4 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -17 -34 11.8
vertex -17 -32.9 11.8
vertex -13.8 -29.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -13.8 -64.8 11.8
vertex -17 -61.8 11.8
vertex -17 -60.7 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.3 -60.7 11.8
vertex 17.3 -61.8 11.8
vertex 14.1 -64.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.3 -48.5 11.8
vertex 7.3 -46.2 11.8
vertex 12.9 -47.6 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12 -42.8 11.8
vertex 12.9 -47.6 11.8
vertex 7.3 -46.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12 -42.8 11.8
vertex 7.3 -46.2 11.8
vertex 6.6 -44.1 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7.3 -48.5 11.8
vertex 12.9 -47.6 11.8
vertex 12 -51.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 6.6 -50.6 11.8
vertex 7.3 -48.5 11.8
vertex 12 -51.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12 -42.8 11.8
vertex 6.6 -44.1 11.8
vertex 5.3 -42.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.3 -52.5 11.8
vertex 6.6 -50.6 11.8
vertex 12 -51.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.5 -30.2 11.8
vertex 17.6 -33.4 11.8
vertex 12.9 -38.4 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 9.1 -34.6 11.8
vertex 13.5 -30.2 11.8
vertex 12.9 -38.4 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7 -35.7 11.8
vertex 9.1 -34.6 11.8
vertex 12.9 -38.4 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -17 -34 11.8
vertex -13.8 -29.9 11.8
vertex -8.8 -34.6 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.6 -38.4 11.8
vertex -17 -34 11.8
vertex -8.8 -34.6 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.6 -38.4 11.8
vertex -8.8 -34.6 11.8
vertex -6.7 -35.7 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.5 -40.5 11.8
vertex -12.6 -38.4 11.8
vertex -6.7 -35.7 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.3 -60.7 11.8
vertex 14.1 -64.8 11.8
vertex 9.1 -60.1 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.9 -56.3 11.8
vertex 17.3 -60.7 11.8
vertex 9.1 -60.1 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.8 -60.1 11.8
vertex -13.8 -64.8 11.8
vertex -17 -60.7 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -8.8 -60.1 11.8
vertex -17 -60.7 11.8
vertex -12.6 -56.3 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 -59 11.8
vertex -8.8 -60.1 11.8
vertex -12.6 -56.3 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.9 -38.4 11.8
vertex 12 -42.8 11.8
vertex 5.3 -42.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7 -35.7 11.8
vertex 12.9 -38.4 11.8
vertex 5.3 -42.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 7 -35.7 11.8
vertex 5.3 -42.2 11.8
vertex 3.4 -40.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -34.6 11.8
vertex 7 -35.7 11.8
vertex 3.4 -40.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -34.6 11.8
vertex 3.4 -40.9 11.8
vertex 1.3 -40.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -34.6 11.8
vertex 1.3 -40.2 11.8
vertex -1 -40.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -34.6 11.8
vertex -1 -40.2 11.8
vertex -3.1 -40.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 -35.7 11.8
vertex -0.1 -34.6 11.8
vertex -3.1 -40.9 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 -35.7 11.8
vertex -3.1 -40.9 11.8
vertex -5 -42.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.5 -40.5 11.8
vertex -6.7 -35.7 11.8
vertex -5 -42.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.5 -40.5 11.8
vertex -5 -42.2 11.8
vertex -6.3 -44.1 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.6 -47.1 11.8
vertex -11.5 -40.5 11.8
vertex -6.3 -44.1 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.6 -47.1 11.8
vertex -6.3 -44.1 11.8
vertex -7 -46.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.6 -47.1 11.8
vertex -7 -46.2 11.8
vertex -7 -48.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.7 -51.9 11.8
vertex -12.6 -47.1 11.8
vertex -7 -48.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.7 -51.9 11.8
vertex -7 -48.5 11.8
vertex -6.3 -50.6 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.7 -51.9 11.8
vertex -6.3 -50.6 11.8
vertex -5 -52.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.3 -52.5 11.8
vertex 12 -51.9 11.8
vertex 12.9 -56.3 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.6 -56.3 11.8
vertex -11.7 -51.9 11.8
vertex -5 -52.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 -59 11.8
vertex -12.6 -56.3 11.8
vertex -5 -52.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -6.7 -59 11.8
vertex -5 -52.5 11.8
vertex -3.1 -53.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -60.1 11.8
vertex -6.7 -59 11.8
vertex -3.1 -53.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -60.1 11.8
vertex -3.1 -53.8 11.8
vertex -1 -54.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -0.1 -60.1 11.8
vertex -1 -54.5 11.8
vertex 1.3 -54.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 -59.2 11.8
vertex -0.1 -60.1 11.8
vertex 1.3 -54.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 -59.2 11.8
vertex 1.3 -54.5 11.8
vertex 3.4 -53.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 -59.2 11.8
vertex 3.4 -53.8 11.8
vertex 5.3 -52.5 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 5.3 -52.5 11.8
vertex 12.9 -56.3 11.8
vertex 9.1 -60.1 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 4.7 -59.2 11.8
vertex 5.3 -52.5 11.8
vertex 9.1 -60.1 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.6 -33.4 14.2
vertex 14.6 -30.2 14.2
vertex 13.5 -30.2 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -13.8 -29.9 14.2
vertex -17 -32.9 14.2
vertex -17 -34 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -17 -60.7 14.2
vertex -17 -61.8 14.2
vertex -13.8 -64.8 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.1 -64.8 14.2
vertex 17.3 -61.8 14.2
vertex 17.3 -60.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 -47.6 14.2
vertex 7.3 -46.2 14.2
vertex 7.3 -48.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 7.3 -46.2 14.2
vertex 12.9 -47.6 14.2
vertex 12 -42.8 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 6.6 -44.1 14.2
vertex 7.3 -46.2 14.2
vertex 12 -42.8 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12 -51.9 14.2
vertex 12.9 -47.6 14.2
vertex 7.3 -48.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12 -51.9 14.2
vertex 7.3 -48.5 14.2
vertex 6.6 -50.6 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.3 -42.2 14.2
vertex 6.6 -44.1 14.2
vertex 12 -42.8 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12 -51.9 14.2
vertex 6.6 -50.6 14.2
vertex 5.3 -52.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 -38.4 14.2
vertex 17.6 -33.4 14.2
vertex 13.5 -30.2 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 -38.4 14.2
vertex 13.5 -30.2 14.2
vertex 9.1 -34.6 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 -38.4 14.2
vertex 9.1 -34.6 14.2
vertex 7 -35.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.8 -34.6 14.2
vertex -13.8 -29.9 14.2
vertex -17 -34 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -8.8 -34.6 14.2
vertex -17 -34 14.2
vertex -12.6 -38.4 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.7 -35.7 14.2
vertex -8.8 -34.6 14.2
vertex -12.6 -38.4 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.7 -35.7 14.2
vertex -12.6 -38.4 14.2
vertex -11.5 -40.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.1 -60.1 14.2
vertex 14.1 -64.8 14.2
vertex 17.3 -60.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.1 -60.1 14.2
vertex 17.3 -60.7 14.2
vertex 12.9 -56.3 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -17 -60.7 14.2
vertex -13.8 -64.8 14.2
vertex -8.8 -60.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.6 -56.3 14.2
vertex -17 -60.7 14.2
vertex -8.8 -60.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.6 -56.3 14.2
vertex -8.8 -60.1 14.2
vertex -6.7 -59 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.3 -42.2 14.2
vertex 12 -42.8 14.2
vertex 12.9 -38.4 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.3 -42.2 14.2
vertex 12.9 -38.4 14.2
vertex 7 -35.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -40.9 14.2
vertex 5.3 -42.2 14.2
vertex 7 -35.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -40.9 14.2
vertex 7 -35.7 14.2
vertex -0.1 -34.6 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.3 -40.2 14.2
vertex 3.4 -40.9 14.2
vertex -0.1 -34.6 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1 -40.2 14.2
vertex 1.3 -40.2 14.2
vertex -0.1 -34.6 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.1 -40.9 14.2
vertex -1 -40.2 14.2
vertex -0.1 -34.6 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.1 -40.9 14.2
vertex -0.1 -34.6 14.2
vertex -6.7 -35.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5 -42.2 14.2
vertex -3.1 -40.9 14.2
vertex -6.7 -35.7 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5 -42.2 14.2
vertex -6.7 -35.7 14.2
vertex -11.5 -40.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.3 -44.1 14.2
vertex -5 -42.2 14.2
vertex -11.5 -40.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.3 -44.1 14.2
vertex -11.5 -40.5 14.2
vertex -12.6 -47.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 -46.2 14.2
vertex -6.3 -44.1 14.2
vertex -12.6 -47.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 -48.5 14.2
vertex -7 -46.2 14.2
vertex -12.6 -47.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -7 -48.5 14.2
vertex -12.6 -47.1 14.2
vertex -11.7 -51.9 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -6.3 -50.6 14.2
vertex -7 -48.5 14.2
vertex -11.7 -51.9 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5 -52.5 14.2
vertex -6.3 -50.6 14.2
vertex -11.7 -51.9 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.9 -56.3 14.2
vertex 12 -51.9 14.2
vertex 5.3 -52.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5 -52.5 14.2
vertex -11.7 -51.9 14.2
vertex -12.6 -56.3 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -5 -52.5 14.2
vertex -12.6 -56.3 14.2
vertex -6.7 -59 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.1 -53.8 14.2
vertex -5 -52.5 14.2
vertex -6.7 -59 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -3.1 -53.8 14.2
vertex -6.7 -59 14.2
vertex -0.1 -60.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -1 -54.5 14.2
vertex -3.1 -53.8 14.2
vertex -0.1 -60.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.3 -54.5 14.2
vertex -1 -54.5 14.2
vertex -0.1 -60.1 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 1.3 -54.5 14.2
vertex -0.1 -60.1 14.2
vertex 4.7 -59.2 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 3.4 -53.8 14.2
vertex 1.3 -54.5 14.2
vertex 4.7 -59.2 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 5.3 -52.5 14.2
vertex 3.4 -53.8 14.2
vertex 4.7 -59.2 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.1 -60.1 14.2
vertex 12.9 -56.3 14.2
vertex 5.3 -52.5 14.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 9.1 -60.1 14.2
vertex 5.3 -52.5 14.2
vertex 4.7 -59.2 14.2
endloop
endfacet
facet normal -0.16 -0.99 0
outer loop
vertex -0.1 -60.1 14.2
vertex -6.7 -59 14.2
vertex -0.1 -60.1 11.8
endloop
endfacet
facet normal -0.16 -0.99 0
outer loop
vertex -0.1 -60.1 11.8
vertex -6.7 -59 14.2
vertex -6.7 -59 11.8
endloop
endfacet
facet normal 0.18 -0.98 0
outer loop
vertex 4.7 -59.2 14.2
vertex -0.1 -60.1 14.2
vertex 4.7 -59.2 11.8
endloop
endfacet
facet normal 0.18 -0.98 0
outer loop
vertex 4.7 -59.2 11.8
vertex -0.1 -60.1 14.2
vertex -0.1 -60.1 11.8
endloop
endfacet
facet normal -0.2 -0.98 0
outer loop
vertex 9.1 -60.1 14.2
vertex 4.7 -59.2 14.2
vertex 9.1 -60.1 11.8
endloop
endfacet
facet normal -0.2 -0.98 0
outer loop
vertex 9.1 -60.1 11.8
vertex 4.7 -59.2 14.2
vertex 4.7 -59.2 11.8
endloop
endfacet
facet normal -0.68 -0.73 0
outer loop
vertex 14.1 -64.8 14.2
vertex 9.1 -60.1 14.2
vertex 14.1 -64.8 11.8
endloop
endfacet
facet normal -0.68 -0.73 0
outer loop
vertex 14.1 -64.8 11.8
vertex 9.1 -60.1 14.2
vertex 9.1 -60.1 11.8
endloop
endfacet
facet normal 0.68 -0.73 0
outer loop
vertex 17.3 -61.8 14.2
vertex 14.1 -64.8 14.2
vertex 17.3 -61.8 11.8
endloop
endfacet
facet normal 0.68 -0.73 0
outer loop
vertex 17.3 -61.8 11.8
vertex 14.1 -64.8 14.2
vertex 14.1 -64.8 11.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.3 -60.7 14.2
vertex 17.3 -61.8 14.2
vertex 17.3 -60.7 11.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 17.3 -60.7 11.8
vertex 17.3 -61.8 14.2
vertex 17.3 -61.8 11.8
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 12.9 -56.3 14.2
vertex 17.3 -60.7 14.2
vertex 12.9 -56.3 11.8
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 12.9 -56.3 11.8
vertex 17.3 -60.7 14.2
vertex 17.3 -60.7 11.8
endloop
endfacet
facet normal 0.98 0.2 0
outer loop
vertex 12 -51.9 14.2
vertex 12.9 -56.3 14.2
vertex 12 -51.9 11.8
endloop
endfacet
facet normal 0.98 0.2 0
outer loop
vertex 12 -51.9 11.8
vertex 12.9 -56.3 14.2
vertex 12.9 -56.3 11.8
endloop
endfacet
facet normal 0.98 -0.2 0
outer loop
vertex 12.9 -47.6 14.2
vertex 12 -51.9 14.2
vertex 12.9 -47.6 11.8
endloop
endfacet
facet normal 0.98 -0.2 0
outer loop
vertex 12.9 -47.6 11.8
vertex 12 -51.9 14.2
vertex 12 -51.9 11.8
endloop
endfacet
facet normal 0.98 0.18 0
outer loop
vertex 12 -42.8 14.2
vertex 12.9 -47.6 14.2
vertex 12 -42.8 11.8
endloop
endfacet
facet normal 0.98 0.18 0
outer loop
vertex 12 -42.8 11.8
vertex 12.9 -47.6 14.2
vertex 12.9 -47.6 11.8
endloop
endfacet
facet normal 0.98 -0.2 0
outer loop
vertex 12.9 -38.4 14.2
vertex 12 -42.8 14.2
vertex 12.9 -38.4 11.8
endloop
endfacet
facet normal 0.98 -0.2 0
outer loop
vertex 12.9 -38.4 11.8
vertex 12 -42.8 14.2
vertex 12 -42.8 11.8
endloop
endfacet
facet normal 0.73 -0.68 0
outer loop
vertex 17.6 -33.4 14.2
vertex 12.9 -38.4 14.2
vertex 17.6 -33.4 11.8
endloop
endfacet
facet normal 0.73 -0.68 0
outer loop
vertex 17.6 -33.4 11.8
vertex 12.9 -38.4 14.2
vertex 12.9 -38.4 11.8
endloop
endfacet
facet normal 0.73 0.68 0
outer loop
vertex 14.6 -30.2 14.2
vertex 17.6 -33.4 14.2
vertex 14.6 -30.2 11.8
endloop
endfacet
facet normal 0.73 0.68 0
outer loop
vertex 14.6 -30.2 11.8
vertex 17.6 -33.4 14.2
vertex 17.6 -33.4 11.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 13.5 -30.2 14.2
vertex 14.6 -30.2 14.2
vertex 13.5 -30.2 11.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 13.5 -30.2 11.8
vertex 14.6 -30.2 14.2
vertex 14.6 -30.2 11.8
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 9.1 -34.6 14.2
vertex 13.5 -30.2 14.2
vertex 9.1 -34.6 11.8
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 9.1 -34.6 11.8
vertex 13.5 -30.2 14.2
vertex 13.5 -30.2 11.8
endloop
endfacet
facet normal -0.46 0.89 0
outer loop
vertex 7 -35.7 14.2
vertex 9.1 -34.6 14.2
vertex 7 -35.7 11.8
endloop
endfacet
facet normal -0.46 0.89 0
outer loop
vertex 7 -35.7 11.8
vertex 9.1 -34.6 14.2
vertex 9.1 -34.6 11.8
endloop
endfacet
facet normal 0.15 0.99 0
outer loop
vertex -0.1 -34.6 14.2
vertex 7 -35.7 14.2
vertex -0.1 -34.6 11.8
endloop
endfacet
facet normal 0.15 0.99 0
outer loop
vertex -0.1 -34.6 11.8
vertex 7 -35.7 14.2
vertex 7 -35.7 11.8
endloop
endfacet
facet normal -0.16 0.99 0
outer loop
vertex -6.7 -35.7 14.2
vertex -0.1 -34.6 14.2
vertex -6.7 -35.7 11.8
endloop
endfacet
facet normal -0.16 0.99 0
outer loop
vertex -6.7 -35.7 11.8
vertex -0.1 -34.6 14.2
vertex -0.1 -34.6 11.8
endloop
endfacet
facet normal 0.46 0.89 0
outer loop
vertex -8.8 -34.6 14.2
vertex -6.7 -35.7 14.2
vertex -8.8 -34.6 11.8
endloop
endfacet
facet normal 0.46 0.89 0
outer loop
vertex -8.8 -34.6 11.8
vertex -6.7 -35.7 14.2
vertex -6.7 -35.7 11.8
endloop
endfacet
facet normal 0.68 0.73 0
outer loop
vertex -13.8 -29.9 14.2
vertex -8.8 -34.6 14.2
vertex -13.8 -29.9 11.8
endloop
endfacet
facet normal 0.68 0.73 0
outer loop
vertex -13.8 -29.9 11.8
vertex -8.8 -34.6 14.2
vertex -8.8 -34.6 11.8
endloop
endfacet
facet normal -0.68 0.73 0
outer loop
vertex -17 -32.9 14.2
vertex -13.8 -29.9 14.2
vertex -17 -32.9 11.8
endloop
endfacet
facet normal -0.68 0.73 0
outer loop
vertex -17 -32.9 11.8
vertex -13.8 -29.9 14.2
vertex -13.8 -29.9 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -17 -34 14.2
vertex -17 -32.9 14.2
vertex -17 -34 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -17 -34 11.8
vertex -17 -32.9 14.2
vertex -17 -32.9 11.8
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -12.6 -38.4 14.2
vertex -17 -34 14.2
vertex -12.6 -38.4 11.8
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -12.6 -38.4 11.8
vertex -17 -34 14.2
vertex -17 -34 11.8
endloop
endfacet
facet normal -0.89 -0.46 0
outer loop
vertex -11.5 -40.5 14.2
vertex -12.6 -38.4 14.2
vertex -11.5 -40.5 11.8
endloop
endfacet
facet normal -0.89 -0.46 0
outer loop
vertex -11.5 -40.5 11.8
vertex -12.6 -38.4 14.2
vertex -12.6 -38.4 11.8
endloop
endfacet
facet normal -0.99 0.16 0
outer loop
vertex -12.6 -47.1 14.2
vertex -11.5 -40.5 14.2
vertex -12.6 -47.1 11.8
endloop
endfacet
facet normal -0.99 0.16 0
outer loop
vertex -12.6 -47.1 11.8
vertex -11.5 -40.5 14.2
vertex -11.5 -40.5 11.8
endloop
endfacet
facet normal -0.98 -0.18 0
outer loop
vertex -11.7 -51.9 14.2
vertex -12.6 -47.1 14.2
vertex -11.7 -51.9 11.8
endloop
endfacet
facet normal -0.98 -0.18 0
outer loop
vertex -11.7 -51.9 11.8
vertex -12.6 -47.1 14.2
vertex -12.6 -47.1 11.8
endloop
endfacet
facet normal -0.98 0.2 0
outer loop
vertex -12.6 -56.3 14.2
vertex -11.7 -51.9 14.2
vertex -12.6 -56.3 11.8
endloop
endfacet
facet normal -0.98 0.2 0
outer loop
vertex -12.6 -56.3 11.8
vertex -11.7 -51.9 14.2
vertex -11.7 -51.9 11.8
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -17 -60.7 14.2
vertex -12.6 -56.3 14.2
vertex -17 -60.7 11.8
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -17 -60.7 11.8
vertex -12.6 -56.3 14.2
vertex -12.6 -56.3 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -17 -61.8 14.2
vertex -17 -60.7 14.2
vertex -17 -61.8 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -17 -61.8 11.8
vertex -17 -60.7 14.2
vertex -17 -60.7 11.8
endloop
endfacet
facet normal -0.68 -0.73 0
outer loop
vertex -13.8 -64.8 14.2
vertex -17 -61.8 14.2
vertex -13.8 -64.8 11.8
endloop
endfacet
facet normal -0.68 -0.73 0
outer loop
vertex -13.8 -64.8 11.8
vertex -17 -61.8 14.2
vertex -17 -61.8 11.8
endloop
endfacet
facet normal 0.46 -0.89 0
outer loop
vertex -6.7 -59 14.2
vertex -8.8 -60.1 14.2
vertex -6.7 -59 11.8
endloop
endfacet
facet normal 0.46 -0.89 0
outer loop
vertex -6.7 -59 11.8
vertex -8.8 -60.1 14.2
vertex -8.8 -60.1 11.8
endloop
endfacet
facet normal 0.68 -0.73 0
outer loop
vertex -8.8 -60.1 14.2
vertex -13.8 -64.8 14.2
vertex -8.8 -60.1 11.8
endloop
endfacet
facet normal 0.68 -0.73 0
outer loop
vertex -8.8 -60.1 11.8
vertex -13.8 -64.8 14.2
vertex -13.8 -64.8 11.8
endloop
endfacet
facet normal -0.56 -0.83 0
outer loop
vertex 5.3 -42.2 14.2
vertex 3.4 -40.9 14.2
vertex 5.3 -42.2 11.8
endloop
endfacet
facet normal -0.56 -0.83 0
outer loop
vertex 5.3 -42.2 11.8
vertex 3.4 -40.9 14.2
vertex 3.4 -40.9 11.8
endloop
endfacet
facet normal -0.83 -0.56 0
outer loop
vertex 6.6 -44.1 14.2
vertex 5.3 -42.2 14.2
vertex 6.6 -44.1 11.8
endloop
endfacet
facet normal -0.83 -0.56 0
outer loop
vertex 6.6 -44.1 11.8
vertex 5.3 -42.2 14.2
vertex 5.3 -42.2 11.8
endloop
endfacet
facet normal -0.95 -0.32 0
outer loop
vertex 7.3 -46.2 14.2
vertex 6.6 -44.1 14.2
vertex 7.3 -46.2 11.8
endloop
endfacet
facet normal -0.95 -0.32 0
outer loop
vertex 7.3 -46.2 11.8
vertex 6.6 -44.1 14.2
vertex 6.6 -44.1 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 7.3 -48.5 14.2
vertex 7.3 -46.2 14.2
vertex 7.3 -48.5 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 7.3 -48.5 11.8
vertex 7.3 -46.2 14.2
vertex 7.3 -46.2 11.8
endloop
endfacet
facet normal -0.95 0.32 0
outer loop
vertex 6.6 -50.6 14.2
vertex 7.3 -48.5 14.2
vertex 6.6 -50.6 11.8
endloop
endfacet
facet normal -0.95 0.32 0
outer loop
vertex 6.6 -50.6 11.8
vertex 7.3 -48.5 14.2
vertex 7.3 -48.5 11.8
endloop
endfacet
facet normal -0.83 0.56 0
outer loop
vertex 5.3 -52.5 14.2
vertex 6.6 -50.6 14.2
vertex 5.3 -52.5 11.8
endloop
endfacet
facet normal -0.83 0.56 0
outer loop
vertex 5.3 -52.5 11.8
vertex 6.6 -50.6 14.2
vertex 6.6 -50.6 11.8
endloop
endfacet
facet normal -0.56 0.83 0
outer loop
vertex 3.4 -53.8 14.2
vertex 5.3 -52.5 14.2
vertex 3.4 -53.8 11.8
endloop
endfacet
facet normal -0.56 0.83 0
outer loop
vertex 3.4 -53.8 11.8
vertex 5.3 -52.5 14.2
vertex 5.3 -52.5 11.8
endloop
endfacet
facet normal -0.32 0.95 0
outer loop
vertex 1.3 -54.5 14.2
vertex 3.4 -53.8 14.2
vertex 1.3 -54.5 11.8
endloop
endfacet
facet normal -0.32 0.95 0
outer loop
vertex 1.3 -54.5 11.8
vertex 3.4 -53.8 14.2
vertex 3.4 -53.8 11.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -1 -54.5 14.2
vertex 1.3 -54.5 14.2
vertex -1 -54.5 11.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -1 -54.5 11.8
vertex 1.3 -54.5 14.2
vertex 1.3 -54.5 11.8
endloop
endfacet
facet normal 0.32 0.95 0
outer loop
vertex -3.1 -53.8 14.2
vertex -1 -54.5 14.2
vertex -3.1 -53.8 11.8
endloop
endfacet
facet normal 0.32 0.95 0
outer loop
vertex -3.1 -53.8 11.8
vertex -1 -54.5 14.2
vertex -1 -54.5 11.8
endloop
endfacet
facet normal 0.56 0.83 0
outer loop
vertex -5 -52.5 14.2
vertex -3.1 -53.8 14.2
vertex -5 -52.5 11.8
endloop
endfacet
facet normal 0.56 0.83 0
outer loop
vertex -5 -52.5 11.8
vertex -3.1 -53.8 14.2
vertex -3.1 -53.8 11.8
endloop
endfacet
facet normal 0.83 0.56 0
outer loop
vertex -6.3 -50.6 14.2
vertex -5 -52.5 14.2
vertex -6.3 -50.6 11.8
endloop
endfacet
facet normal 0.83 0.56 0
outer loop
vertex -6.3 -50.6 11.8
vertex -5 -52.5 14.2
vertex -5 -52.5 11.8
endloop
endfacet
facet normal 0.95 0.32 0
outer loop
vertex -7 -48.5 14.2
vertex -6.3 -50.6 14.2
vertex -7 -48.5 11.8
endloop
endfacet
facet normal 0.95 0.32 0
outer loop
vertex -7 -48.5 11.8
vertex -6.3 -50.6 14.2
vertex -6.3 -50.6 11.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -7 -46.2 14.2
vertex -7 -48.5 14.2
vertex -7 -46.2 11.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -7 -46.2 11.8
vertex -7 -48.5 14.2
vertex -7 -48.5 11.8
endloop
endfacet
facet normal 0.95 -0.32 0
outer loop
vertex -6.3 -44.1 14.2
vertex -7 -46.2 14.2
vertex -6.3 -44.1 11.8
endloop
endfacet
facet normal 0.95 -0.32 0
outer loop
vertex -6.3 -44.1 11.8
vertex -7 -46.2 14.2
vertex -7 -46.2 11.8
endloop
endfacet
facet normal 0.83 -0.56 0
outer loop
vertex -5 -42.2 14.2
vertex -6.3 -44.1 14.2
vertex -5 -42.2 11.8
endloop
endfacet
facet normal 0.83 -0.56 0
outer loop
vertex -5 -42.2 11.8
vertex -6.3 -44.1 14.2
vertex -6.3 -44.1 11.8
endloop
endfacet
facet normal 0.56 -0.83 0
outer loop
vertex -3.1 -40.9 14.2
vertex -5 -42.2 14.2
vertex -3.1 -40.9 11.8
endloop
endfacet
facet normal 0.56 -0.83 0
outer loop
vertex -3.1 -40.9 11.8
vertex -5 -42.2 14.2
vertex -5 -42.2 11.8
endloop
endfacet
facet normal 0.32 -0.95 0
outer loop
vertex -1 -40.2 14.2
vertex -3.1 -40.9 14.2
vertex -1 -40.2 11.8
endloop
endfacet
facet normal 0.32 -0.95 0
outer loop
vertex -1 -40.2 11.8
vertex -3.1 -40.9 14.2
vertex -3.1 -40.9 11.8
endloop
endfacet
facet normal -0.32 -0.95 0
outer loop
vertex 3.4 -40.9 14.2
vertex 1.3 -40.2 14.2
vertex 3.4 -40.9 11.8
endloop
endfacet
facet normal -0.32 -0.95 0
outer loop
vertex 3.4 -40.9 11.8
vertex 1.3 -40.2 14.2
vertex 1.3 -40.2 11.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 1.3 -40.2 14.2
vertex -1 -40.2 14.2
vertex 1.3 -40.2 11.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 1.3 -40.2 11.8
vertex -1 -40.2 14.2
vertex -1 -40.2 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.2 -35.3 0
vertex 12.2 -32.3 0
vertex 12.1 -31.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 18.3 -34.4 0
vertex 16.3 -35.4 0
vertex 15.2 -35.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 19 -30.1 0
vertex 19.4 -32.4 0
vertex 18.3 -34.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.1 -28.1 0
vertex 17.4 -28.5 0
vertex 19 -30.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.1 -31.2 0
vertex 13.1 -29.2 0
vertex 15.1 -28.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 18.3 -34.4 0
vertex 15.2 -35.3 0
vertex 12.1 -31.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.1 -28.1 0
vertex 19 -30.1 0
vertex 18.3 -34.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.1 -28.1 0
vertex 18.3 -34.4 0
vertex 12.1 -31.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.1 -31.2 8.2
vertex 12.2 -32.3 8.2
vertex 15.2 -35.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.2 -35.3 8.2
vertex 16.3 -35.4 8.2
vertex 18.3 -34.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 18.3 -34.4 8.2
vertex 19.4 -32.4 8.2
vertex 19 -30.1 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 19 -30.1 8.2
vertex 17.4 -28.5 8.2
vertex 15.1 -28.1 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.1 -28.1 8.2
vertex 13.1 -29.2 8.2
vertex 12.1 -31.2 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.1 -31.2 8.2
vertex 15.2 -35.3 8.2
vertex 18.3 -34.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 18.3 -34.4 8.2
vertex 19 -30.1 8.2
vertex 15.1 -28.1 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.1 -31.2 8.2
vertex 18.3 -34.4 8.2
vertex 15.1 -28.1 8.2
endloop
endfacet
facet normal -1 -0.09 0
outer loop
vertex 12.2 -32.3 8.2
vertex 12.1 -31.2 8.2
vertex 12.2 -32.3 0
endloop
endfacet
facet normal -1 -0.09 0
outer loop
vertex 12.2 -32.3 0
vertex 12.1 -31.2 8.2
vertex 12.1 -31.2 0
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 15.2 -35.3 8.2
vertex 12.2 -32.3 8.2
vertex 15.2 -35.3 0
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 15.2 -35.3 0
vertex 12.2 -32.3 8.2
vertex 12.2 -32.3 0
endloop
endfacet
facet normal -0.09 -1 0
outer loop
vertex 16.3 -35.4 8.2
vertex 15.2 -35.3 8.2
vertex 16.3 -35.4 0
endloop
endfacet
facet normal -0.09 -1 0
outer loop
vertex 16.3 -35.4 0
vertex 15.2 -35.3 8.2
vertex 15.2 -35.3 0
endloop
endfacet
facet normal 0.45 -0.89 0
outer loop
vertex 18.3 -34.4 8.2
vertex 16.3 -35.4 8.2
vertex 18.3 -34.4 0
endloop
endfacet
facet normal 0.45 -0.89 0
outer loop
vertex 18.3 -34.4 0
vertex 16.3 -35.4 8.2
vertex 16.3 -35.4 0
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 19.4 -32.4 8.2
vertex 18.3 -34.4 8.2
vertex 19.4 -32.4 0
endloop
endfacet
facet normal 0.88 -0.48 0
outer loop
vertex 19.4 -32.4 0
vertex 18.3 -34.4 8.2
vertex 18.3 -34.4 0
endloop
endfacet
facet normal 0.99 0.17 0
outer loop
vertex 19 -30.1 8.2
vertex 19.4 -32.4 8.2
vertex 19 -30.1 0
endloop
endfacet
facet normal 0.99 0.17 0
outer loop
vertex 19 -30.1 0
vertex 19.4 -32.4 8.2
vertex 19.4 -32.4 0
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 17.4 -28.5 8.2
vertex 19 -30.1 8.2
vertex 17.4 -28.5 0
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 17.4 -28.5 0
vertex 19 -30.1 8.2
vertex 19 -30.1 0
endloop
endfacet
facet normal 0.17 0.99 0
outer loop
vertex 15.1 -28.1 8.2
vertex 17.4 -28.5 8.2
vertex 15.1 -28.1 0
endloop
endfacet
facet normal 0.17 0.99 0
outer loop
vertex 15.1 -28.1 0
vertex 17.4 -28.5 8.2
vertex 17.4 -28.5 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex 12.1 -31.2 8.2
vertex 13.1 -29.2 8.2
vertex 12.1 -31.2 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex 12.1 -31.2 0
vertex 13.1 -29.2 8.2
vertex 13.1 -29.2 0
endloop
endfacet
facet normal -0.48 0.88 0
outer loop
vertex 13.1 -29.2 8.2
vertex 15.1 -28.1 8.2
vertex 13.1 -29.2 0
endloop
endfacet
facet normal -0.48 0.88 0
outer loop
vertex 13.1 -29.2 0
vertex 15.1 -28.1 8.2
vertex 15.1 -28.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 11.8 -31.9 8.2
vertex 14.6 -29 8.2
vertex 18.5 -32.9 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 18.5 -32.9 8.2
vertex 15.6 -35.7 8.2
vertex 11.8 -31.9 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 18.5 -32.9 11.8
vertex 14.6 -29 11.8
vertex 11.8 -31.9 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 11.8 -31.9 11.8
vertex 15.6 -35.7 11.8
vertex 18.5 -32.9 11.8
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 14.6 -29 11.8
vertex 18.5 -32.9 11.8
vertex 14.6 -29 8.2
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 14.6 -29 8.2
vertex 18.5 -32.9 11.8
vertex 18.5 -32.9 8.2
endloop
endfacet
facet normal -0.72 0.69 0
outer loop
vertex 11.8 -31.9 11.8
vertex 14.6 -29 11.8
vertex 11.8 -31.9 8.2
endloop
endfacet
facet normal -0.72 0.69 0
outer loop
vertex 11.8 -31.9 8.2
vertex 14.6 -29 11.8
vertex 14.6 -29 8.2
endloop
endfacet
facet normal 0.69 -0.72 0
outer loop
vertex 18.5 -32.9 11.8
vertex 15.6 -35.7 11.8
vertex 18.5 -32.9 8.2
endloop
endfacet
facet normal 0.69 -0.72 0
outer loop
vertex 18.5 -32.9 8.2
vertex 15.6 -35.7 11.8
vertex 15.6 -35.7 8.2
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 15.6 -35.7 11.8
vertex 11.8 -31.9 11.8
vertex 15.6 -35.7 8.2
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 15.6 -35.7 8.2
vertex 11.8 -31.9 11.8
vertex 11.8 -31.9 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.9 -32.3 0
vertex -14.9 -35.3 0
vertex -16 -35.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.8 -29.2 0
vertex -11.8 -31.2 0
vertex -11.9 -32.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -17.1 -28.5 0
vertex -14.8 -28.1 0
vertex -12.8 -29.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -19.1 -32.4 0
vertex -18.7 -30.1 0
vertex -17.1 -28.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -16 -35.4 0
vertex -18 -34.4 0
vertex -19.1 -32.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -12.8 -29.2 0
vertex -11.9 -32.3 0
vertex -16 -35.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -19.1 -32.4 0
vertex -17.1 -28.5 0
vertex -12.8 -29.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -19.1 -32.4 0
vertex -12.8 -29.2 0
vertex -16 -35.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -35.4 8.2
vertex -14.9 -35.3 8.2
vertex -11.9 -32.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.9 -32.3 8.2
vertex -11.8 -31.2 8.2
vertex -12.8 -29.2 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.8 -29.2 8.2
vertex -14.8 -28.1 8.2
vertex -17.1 -28.5 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -17.1 -28.5 8.2
vertex -18.7 -30.1 8.2
vertex -19.1 -32.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -19.1 -32.4 8.2
vertex -18 -34.4 8.2
vertex -16 -35.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -35.4 8.2
vertex -11.9 -32.3 8.2
vertex -12.8 -29.2 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -12.8 -29.2 8.2
vertex -17.1 -28.5 8.2
vertex -19.1 -32.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -16 -35.4 8.2
vertex -12.8 -29.2 8.2
vertex -19.1 -32.4 8.2
endloop
endfacet
facet normal 0.09 -1 0
outer loop
vertex -14.9 -35.3 8.2
vertex -16 -35.4 8.2
vertex -14.9 -35.3 0
endloop
endfacet
facet normal 0.09 -1 0
outer loop
vertex -14.9 -35.3 0
vertex -16 -35.4 8.2
vertex -16 -35.4 0
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -11.9 -32.3 8.2
vertex -14.9 -35.3 8.2
vertex -11.9 -32.3 0
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -11.9 -32.3 0
vertex -14.9 -35.3 8.2
vertex -14.9 -35.3 0
endloop
endfacet
facet normal 1 -0.09 0
outer loop
vertex -11.8 -31.2 8.2
vertex -11.9 -32.3 8.2
vertex -11.8 -31.2 0
endloop
endfacet
facet normal 1 -0.09 0
outer loop
vertex -11.8 -31.2 0
vertex -11.9 -32.3 8.2
vertex -11.9 -32.3 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex -12.8 -29.2 8.2
vertex -11.8 -31.2 8.2
vertex -12.8 -29.2 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex -12.8 -29.2 0
vertex -11.8 -31.2 8.2
vertex -11.8 -31.2 0
endloop
endfacet
facet normal 0.48 0.88 0
outer loop
vertex -14.8 -28.1 8.2
vertex -12.8 -29.2 8.2
vertex -14.8 -28.1 0
endloop
endfacet
facet normal 0.48 0.88 0
outer loop
vertex -14.8 -28.1 0
vertex -12.8 -29.2 8.2
vertex -12.8 -29.2 0
endloop
endfacet
facet normal -0.17 0.99 0
outer loop
vertex -17.1 -28.5 8.2
vertex -14.8 -28.1 8.2
vertex -17.1 -28.5 0
endloop
endfacet
facet normal -0.17 0.99 0
outer loop
vertex -17.1 -28.5 0
vertex -14.8 -28.1 8.2
vertex -14.8 -28.1 0
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -18.7 -30.1 8.2
vertex -17.1 -28.5 8.2
vertex -18.7 -30.1 0
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -18.7 -30.1 0
vertex -17.1 -28.5 8.2
vertex -17.1 -28.5 0
endloop
endfacet
facet normal -0.99 0.17 0
outer loop
vertex -19.1 -32.4 8.2
vertex -18.7 -30.1 8.2
vertex -19.1 -32.4 0
endloop
endfacet
facet normal -0.99 0.17 0
outer loop
vertex -19.1 -32.4 0
vertex -18.7 -30.1 8.2
vertex -18.7 -30.1 0
endloop
endfacet
facet normal -0.45 -0.89 0
outer loop
vertex -16 -35.4 8.2
vertex -18 -34.4 8.2
vertex -16 -35.4 0
endloop
endfacet
facet normal -0.45 -0.89 0
outer loop
vertex -16 -35.4 0
vertex -18 -34.4 8.2
vertex -18 -34.4 0
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -18 -34.4 8.2
vertex -19.1 -32.4 8.2
vertex -18 -34.4 0
endloop
endfacet
facet normal -0.88 -0.48 0
outer loop
vertex -18 -34.4 0
vertex -19.1 -32.4 8.2
vertex -19.1 -32.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -15.3 -35.7 8.2
vertex -18.2 -32.9 8.2
vertex -14.3 -29 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.3 -29 8.2
vertex -11.5 -31.9 8.2
vertex -15.3 -35.7 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14.3 -29 11.8
vertex -18.2 -32.9 11.8
vertex -15.3 -35.7 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -15.3 -35.7 11.8
vertex -11.5 -31.9 11.8
vertex -14.3 -29 11.8
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -18.2 -32.9 11.8
vertex -14.3 -29 11.8
vertex -18.2 -32.9 8.2
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex -18.2 -32.9 8.2
vertex -14.3 -29 11.8
vertex -14.3 -29 8.2
endloop
endfacet
facet normal -0.69 -0.72 0
outer loop
vertex -15.3 -35.7 11.8
vertex -18.2 -32.9 11.8
vertex -15.3 -35.7 8.2
endloop
endfacet
facet normal -0.69 -0.72 0
outer loop
vertex -15.3 -35.7 8.2
vertex -18.2 -32.9 11.8
vertex -18.2 -32.9 8.2
endloop
endfacet
facet normal 0.72 0.69 0
outer loop
vertex -14.3 -29 11.8
vertex -11.5 -31.9 11.8
vertex -14.3 -29 8.2
endloop
endfacet
facet normal 0.72 0.69 0
outer loop
vertex -14.3 -29 8.2
vertex -11.5 -31.9 11.8
vertex -11.5 -31.9 8.2
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -11.5 -31.9 11.8
vertex -15.3 -35.7 11.8
vertex -11.5 -31.9 8.2
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex -11.5 -31.9 8.2
vertex -15.3 -35.7 11.8
vertex -15.3 -35.7 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.9 -59.4 0
vertex -11.9 -62.4 0
vertex -11.8 -63.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -18 -60.3 0
vertex -16 -59.3 0
vertex -14.9 -59.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -18.7 -64.6 0
vertex -19.1 -62.3 0
vertex -18 -60.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.8 -66.6 0
vertex -17.1 -66.2 0
vertex -18.7 -64.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.8 -63.5 0
vertex -12.8 -65.5 0
vertex -14.8 -66.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -18 -60.3 0
vertex -14.9 -59.4 0
vertex -11.8 -63.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.8 -66.6 0
vertex -18.7 -64.6 0
vertex -18 -60.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -14.8 -66.6 0
vertex -18 -60.3 0
vertex -11.8 -63.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.8 -63.5 8.2
vertex -11.9 -62.4 8.2
vertex -14.9 -59.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14.9 -59.4 8.2
vertex -16 -59.3 8.2
vertex -18 -60.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -18 -60.3 8.2
vertex -19.1 -62.3 8.2
vertex -18.7 -64.6 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -18.7 -64.6 8.2
vertex -17.1 -66.2 8.2
vertex -14.8 -66.6 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -14.8 -66.6 8.2
vertex -12.8 -65.5 8.2
vertex -11.8 -63.5 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.8 -63.5 8.2
vertex -14.9 -59.4 8.2
vertex -18 -60.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -18 -60.3 8.2
vertex -18.7 -64.6 8.2
vertex -14.8 -66.6 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.8 -63.5 8.2
vertex -18 -60.3 8.2
vertex -14.8 -66.6 8.2
endloop
endfacet
facet normal 1 0.09 0
outer loop
vertex -11.9 -62.4 8.2
vertex -11.8 -63.5 8.2
vertex -11.9 -62.4 0
endloop
endfacet
facet normal 1 0.09 0
outer loop
vertex -11.9 -62.4 0
vertex -11.8 -63.5 8.2
vertex -11.8 -63.5 0
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -14.9 -59.4 8.2
vertex -11.9 -62.4 8.2
vertex -14.9 -59.4 0
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -14.9 -59.4 0
vertex -11.9 -62.4 8.2
vertex -11.9 -62.4 0
endloop
endfacet
facet normal 0.09 1 0
outer loop
vertex -16 -59.3 8.2
vertex -14.9 -59.4 8.2
vertex -16 -59.3 0
endloop
endfacet
facet normal 0.09 1 0
outer loop
vertex -16 -59.3 0
vertex -14.9 -59.4 8.2
vertex -14.9 -59.4 0
endloop
endfacet
facet normal -0.45 0.89 0
outer loop
vertex -18 -60.3 8.2
vertex -16 -59.3 8.2
vertex -18 -60.3 0
endloop
endfacet
facet normal -0.45 0.89 0
outer loop
vertex -18 -60.3 0
vertex -16 -59.3 8.2
vertex -16 -59.3 0
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -19.1 -62.3 8.2
vertex -18 -60.3 8.2
vertex -19.1 -62.3 0
endloop
endfacet
facet normal -0.88 0.48 0
outer loop
vertex -19.1 -62.3 0
vertex -18 -60.3 8.2
vertex -18 -60.3 0
endloop
endfacet
facet normal -0.99 -0.17 0
outer loop
vertex -18.7 -64.6 8.2
vertex -19.1 -62.3 8.2
vertex -18.7 -64.6 0
endloop
endfacet
facet normal -0.99 -0.17 0
outer loop
vertex -18.7 -64.6 0
vertex -19.1 -62.3 8.2
vertex -19.1 -62.3 0
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -17.1 -66.2 8.2
vertex -18.7 -64.6 8.2
vertex -17.1 -66.2 0
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -17.1 -66.2 0
vertex -18.7 -64.6 8.2
vertex -18.7 -64.6 0
endloop
endfacet
facet normal -0.17 -0.99 0
outer loop
vertex -14.8 -66.6 8.2
vertex -17.1 -66.2 8.2
vertex -14.8 -66.6 0
endloop
endfacet
facet normal -0.17 -0.99 0
outer loop
vertex -14.8 -66.6 0
vertex -17.1 -66.2 8.2
vertex -17.1 -66.2 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex -11.8 -63.5 8.2
vertex -12.8 -65.5 8.2
vertex -11.8 -63.5 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex -11.8 -63.5 0
vertex -12.8 -65.5 8.2
vertex -12.8 -65.5 0
endloop
endfacet
facet normal 0.48 -0.88 0
outer loop
vertex -12.8 -65.5 8.2
vertex -14.8 -66.6 8.2
vertex -12.8 -65.5 0
endloop
endfacet
facet normal 0.48 -0.88 0
outer loop
vertex -12.8 -65.5 0
vertex -14.8 -66.6 8.2
vertex -14.8 -66.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -11.5 -62.8 8.2
vertex -14.3 -65.7 8.2
vertex -18.2 -61.8 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -18.2 -61.8 8.2
vertex -15.3 -59 8.2
vertex -11.5 -62.8 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -18.2 -61.8 11.8
vertex -14.3 -65.7 11.8
vertex -11.5 -62.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -11.5 -62.8 11.8
vertex -15.3 -59 11.8
vertex -18.2 -61.8 11.8
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -14.3 -65.7 11.8
vertex -18.2 -61.8 11.8
vertex -14.3 -65.7 8.2
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex -14.3 -65.7 8.2
vertex -18.2 -61.8 11.8
vertex -18.2 -61.8 8.2
endloop
endfacet
facet normal 0.72 -0.69 0
outer loop
vertex -11.5 -62.8 11.8
vertex -14.3 -65.7 11.8
vertex -11.5 -62.8 8.2
endloop
endfacet
facet normal 0.72 -0.69 0
outer loop
vertex -11.5 -62.8 8.2
vertex -14.3 -65.7 11.8
vertex -14.3 -65.7 8.2
endloop
endfacet
facet normal -0.69 0.72 0
outer loop
vertex -18.2 -61.8 11.8
vertex -15.3 -59 11.8
vertex -18.2 -61.8 8.2
endloop
endfacet
facet normal -0.69 0.72 0
outer loop
vertex -18.2 -61.8 8.2
vertex -15.3 -59 11.8
vertex -15.3 -59 8.2
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -15.3 -59 11.8
vertex -11.5 -62.8 11.8
vertex -15.3 -59 8.2
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex -15.3 -59 8.2
vertex -11.5 -62.8 11.8
vertex -11.5 -62.8 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 12.2 -62.4 0
vertex 15.2 -59.4 0
vertex 16.3 -59.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.1 -65.5 0
vertex 12.1 -63.5 0
vertex 12.2 -62.4 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 17.4 -66.2 0
vertex 15.1 -66.6 0
vertex 13.1 -65.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 19.4 -62.3 0
vertex 19 -64.6 0
vertex 17.4 -66.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 16.3 -59.3 0
vertex 18.3 -60.3 0
vertex 19.4 -62.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 13.1 -65.5 0
vertex 12.2 -62.4 0
vertex 16.3 -59.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 19.4 -62.3 0
vertex 17.4 -66.2 0
vertex 13.1 -65.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 19.4 -62.3 0
vertex 13.1 -65.5 0
vertex 16.3 -59.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16.3 -59.3 8.2
vertex 15.2 -59.4 8.2
vertex 12.2 -62.4 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 12.2 -62.4 8.2
vertex 12.1 -63.5 8.2
vertex 13.1 -65.5 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.1 -65.5 8.2
vertex 15.1 -66.6 8.2
vertex 17.4 -66.2 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 17.4 -66.2 8.2
vertex 19 -64.6 8.2
vertex 19.4 -62.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 19.4 -62.3 8.2
vertex 18.3 -60.3 8.2
vertex 16.3 -59.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16.3 -59.3 8.2
vertex 12.2 -62.4 8.2
vertex 13.1 -65.5 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 13.1 -65.5 8.2
vertex 17.4 -66.2 8.2
vertex 19.4 -62.3 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 16.3 -59.3 8.2
vertex 13.1 -65.5 8.2
vertex 19.4 -62.3 8.2
endloop
endfacet
facet normal -0.09 1 0
outer loop
vertex 15.2 -59.4 8.2
vertex 16.3 -59.3 8.2
vertex 15.2 -59.4 0
endloop
endfacet
facet normal -0.09 1 0
outer loop
vertex 15.2 -59.4 0
vertex 16.3 -59.3 8.2
vertex 16.3 -59.3 0
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 12.2 -62.4 8.2
vertex 15.2 -59.4 8.2
vertex 12.2 -62.4 0
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 12.2 -62.4 0
vertex 15.2 -59.4 8.2
vertex 15.2 -59.4 0
endloop
endfacet
facet normal -1 0.09 0
outer loop
vertex 12.1 -63.5 8.2
vertex 12.2 -62.4 8.2
vertex 12.1 -63.5 0
endloop
endfacet
facet normal -1 0.09 0
outer loop
vertex 12.1 -63.5 0
vertex 12.2 -62.4 8.2
vertex 12.2 -62.4 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex 13.1 -65.5 8.2
vertex 12.1 -63.5 8.2
vertex 13.1 -65.5 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex 13.1 -65.5 0
vertex 12.1 -63.5 8.2
vertex 12.1 -63.5 0
endloop
endfacet
facet normal -0.48 -0.88 0
outer loop
vertex 15.1 -66.6 8.2
vertex 13.1 -65.5 8.2
vertex 15.1 -66.6 0
endloop
endfacet
facet normal -0.48 -0.88 0
outer loop
vertex 15.1 -66.6 0
vertex 13.1 -65.5 8.2
vertex 13.1 -65.5 0
endloop
endfacet
facet normal 0.17 -0.99 0
outer loop
vertex 17.4 -66.2 8.2
vertex 15.1 -66.6 8.2
vertex 17.4 -66.2 0
endloop
endfacet
facet normal 0.17 -0.99 0
outer loop
vertex 17.4 -66.2 0
vertex 15.1 -66.6 8.2
vertex 15.1 -66.6 0
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 19 -64.6 8.2
vertex 17.4 -66.2 8.2
vertex 19 -64.6 0
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 19 -64.6 0
vertex 17.4 -66.2 8.2
vertex 17.4 -66.2 0
endloop
endfacet
facet normal 0.99 -0.17 0
outer loop
vertex 19.4 -62.3 8.2
vertex 19 -64.6 8.2
vertex 19.4 -62.3 0
endloop
endfacet
facet normal 0.99 -0.17 0
outer loop
vertex 19.4 -62.3 0
vertex 19 -64.6 8.2
vertex 19 -64.6 0
endloop
endfacet
facet normal 0.45 0.89 0
outer loop
vertex 16.3 -59.3 8.2
vertex 18.3 -60.3 8.2
vertex 16.3 -59.3 0
endloop
endfacet
facet normal 0.45 0.89 0
outer loop
vertex 16.3 -59.3 0
vertex 18.3 -60.3 8.2
vertex 18.3 -60.3 0
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 18.3 -60.3 8.2
vertex 19.4 -62.3 8.2
vertex 18.3 -60.3 0
endloop
endfacet
facet normal 0.88 0.48 0
outer loop
vertex 18.3 -60.3 0
vertex 19.4 -62.3 8.2
vertex 19.4 -62.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 15.6 -59 8.2
vertex 18.5 -61.8 8.2
vertex 14.6 -65.7 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 14.6 -65.7 8.2
vertex 11.8 -62.8 8.2
vertex 15.6 -59 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 14.6 -65.7 11.8
vertex 18.5 -61.8 11.8
vertex 15.6 -59 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 15.6 -59 11.8
vertex 11.8 -62.8 11.8
vertex 14.6 -65.7 11.8
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 18.5 -61.8 11.8
vertex 14.6 -65.7 11.8
vertex 18.5 -61.8 8.2
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 18.5 -61.8 8.2
vertex 14.6 -65.7 11.8
vertex 14.6 -65.7 8.2
endloop
endfacet
facet normal 0.69 0.72 0
outer loop
vertex 15.6 -59 11.8
vertex 18.5 -61.8 11.8
vertex 15.6 -59 8.2
endloop
endfacet
facet normal 0.69 0.72 0
outer loop
vertex 15.6 -59 8.2
vertex 18.5 -61.8 11.8
vertex 18.5 -61.8 8.2
endloop
endfacet
facet normal -0.72 -0.69 0
outer loop
vertex 14.6 -65.7 11.8
vertex 11.8 -62.8 11.8
vertex 14.6 -65.7 8.2
endloop
endfacet
facet normal -0.72 -0.69 0
outer loop
vertex 14.6 -65.7 8.2
vertex 11.8 -62.8 11.8
vertex 11.8 -62.8 8.2
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 11.8 -62.8 11.8
vertex 15.6 -59 11.8
vertex 11.8 -62.8 8.2
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 11.8 -62.8 8.2
vertex 15.6 -59 11.8
vertex 15.6 -59 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.7 86.2 0
vertex 36.4 83.9 0
vertex 35.8 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.7 89.2 0
vertex 35.7 89.2 0
vertex 37.8 88.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.7 -8.8 0
vertex 34.7 -8.8 0
vertex 32.6 -8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 37.8 88.3 0
vertex 38.7 86.2 0
vertex 35.8 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 32.6 88.3 0
vertex 34.7 89.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.7 -5.9 0
vertex 37.8 -8 0
vertex 35.7 -8.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 82.9 0
vertex 36.4 83.9 0
vertex 38.7 86.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 82.9 0
vertex 38.7 86.2 0
vertex 36.4 78.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 82.9 0
vertex 36.4 78.9 0
vertex 35.8 79.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 82.9 0
vertex 35.8 79.9 0
vertex 34.6 79.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 82.9 0
vertex 35.8 82.9 0
vertex 34.6 79.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 82.9 0
vertex 34.6 79.9 0
vertex 34.1 78.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.7 89.2 0
vertex 37.8 88.3 0
vertex 35.8 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.7 89.2 0
vertex 35.8 84.9 0
vertex 34.6 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.7 89.2 0
vertex 34.6 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.6 84.9 0
vertex 34.1 83.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 83.9 0
vertex 34.6 82.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 48.9 0
vertex 38.7 86.2 0
vertex 36.4 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 48.9 0
vertex 36.4 43.9 0
vertex 35.8 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 47.9 0
vertex 36.4 48.9 0
vertex 35.8 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 47.9 0
vertex 35.8 44.9 0
vertex 34.6 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 47.9 0
vertex 35.8 47.9 0
vertex 34.6 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 47.9 0
vertex 34.6 44.9 0
vertex 34.1 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 53.9 0
vertex 38.7 86.2 0
vertex 36.4 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 53.9 0
vertex 36.4 48.9 0
vertex 35.8 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 52.9 0
vertex 36.4 53.9 0
vertex 35.8 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 52.9 0
vertex 35.8 49.9 0
vertex 34.6 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 52.9 0
vertex 35.8 52.9 0
vertex 34.6 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 52.9 0
vertex 34.6 49.9 0
vertex 34.1 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 58.9 0
vertex 38.7 86.2 0
vertex 36.4 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 58.9 0
vertex 36.4 53.9 0
vertex 35.8 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 57.9 0
vertex 36.4 58.9 0
vertex 35.8 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 57.9 0
vertex 35.8 54.9 0
vertex 34.6 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 57.9 0
vertex 35.8 57.9 0
vertex 34.6 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 57.9 0
vertex 34.6 54.9 0
vertex 34.1 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 63.9 0
vertex 38.7 86.2 0
vertex 36.4 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 63.9 0
vertex 36.4 58.9 0
vertex 35.8 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 62.9 0
vertex 36.4 63.9 0
vertex 35.8 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 62.9 0
vertex 35.8 59.9 0
vertex 34.6 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 62.9 0
vertex 35.8 62.9 0
vertex 34.6 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 62.9 0
vertex 34.6 59.9 0
vertex 34.1 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 68.9 0
vertex 38.7 86.2 0
vertex 36.4 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 68.9 0
vertex 36.4 63.9 0
vertex 35.8 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 67.9 0
vertex 36.4 68.9 0
vertex 35.8 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 67.9 0
vertex 35.8 64.9 0
vertex 34.6 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 67.9 0
vertex 35.8 67.9 0
vertex 34.6 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 67.9 0
vertex 34.6 64.9 0
vertex 34.1 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 73.9 0
vertex 38.7 86.2 0
vertex 36.4 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 73.9 0
vertex 36.4 68.9 0
vertex 35.8 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 72.9 0
vertex 36.4 73.9 0
vertex 35.8 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 72.9 0
vertex 35.8 69.9 0
vertex 34.6 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 72.9 0
vertex 35.8 72.9 0
vertex 34.6 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 72.9 0
vertex 34.6 69.9 0
vertex 34.1 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 78.9 0
vertex 38.7 86.2 0
vertex 36.4 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 78.9 0
vertex 36.4 73.9 0
vertex 35.8 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 77.9 0
vertex 36.4 78.9 0
vertex 35.8 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 77.9 0
vertex 35.8 74.9 0
vertex 34.6 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 77.9 0
vertex 35.8 77.9 0
vertex 34.6 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 77.9 0
vertex 34.6 74.9 0
vertex 34.1 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.7 -8.8 0
vertex 32.6 -8 0
vertex 31.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 48.9 0
vertex 34.6 47.9 0
vertex 34.1 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 53.9 0
vertex 34.6 52.9 0
vertex 34.1 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 58.9 0
vertex 34.6 57.9 0
vertex 34.1 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 63.9 0
vertex 34.6 62.9 0
vertex 34.1 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 68.9 0
vertex 34.6 67.9 0
vertex 34.1 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 73.9 0
vertex 34.6 72.9 0
vertex 34.1 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 78.9 0
vertex 34.6 77.9 0
vertex 34.1 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.7 -5.9 0
vertex 35.7 -8.8 0
vertex 31.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.6 82.9 0
vertex 34.1 78.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 78.9 0
vertex 34.1 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 73.9 0
vertex 34.1 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 68.9 0
vertex 34.1 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 63.9 0
vertex 34.1 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 58.9 0
vertex 34.1 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 53.9 0
vertex 34.1 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.7 86.2 0
vertex 34.1 48.9 0
vertex 34.1 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 37.9 0
vertex 36.4 38.9 0
vertex 38.7 -5.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 37.9 0
vertex 38.7 -5.9 0
vertex 31.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 37.9 0
vertex 35.8 37.9 0
vertex 31.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 38.9 0
vertex 34.6 37.9 0
vertex 31.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.7 86.2 0
vertex 38.7 -5.9 0
vertex 36.4 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 43.9 0
vertex 38.7 86.2 0
vertex 36.4 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 36.4 43.9 0
vertex 36.4 38.9 0
vertex 35.8 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 42.9 0
vertex 36.4 43.9 0
vertex 35.8 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 35.8 42.9 0
vertex 35.8 39.9 0
vertex 34.6 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 42.9 0
vertex 35.8 42.9 0
vertex 34.6 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.6 42.9 0
vertex 34.6 39.9 0
vertex 34.1 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 43.9 0
vertex 34.6 42.9 0
vertex 34.1 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 38.9 0
vertex 31.7 -5.8 0
vertex 31.7 86.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 34.1 38.9 0
vertex 31.7 86.2 0
vertex 34.1 43.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 84.9 1.6
vertex 36.4 83.9 1.6
vertex 38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 37.8 88.3 1.6
vertex 35.7 89.2 1.6
vertex 34.7 89.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 32.6 -8 1.6
vertex 34.7 -8.8 1.6
vertex 35.7 -8.8 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 84.9 1.6
vertex 38.7 86.2 1.6
vertex 37.8 88.3 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.7 89.2 1.6
vertex 32.6 88.3 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.7 -8.8 1.6
vertex 37.8 -8 1.6
vertex 38.7 -5.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 38.7 86.2 1.6
vertex 36.4 83.9 1.6
vertex 35.8 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 78.9 1.6
vertex 38.7 86.2 1.6
vertex 35.8 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 79.9 1.6
vertex 36.4 78.9 1.6
vertex 35.8 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 79.9 1.6
vertex 35.8 79.9 1.6
vertex 35.8 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 79.9 1.6
vertex 35.8 82.9 1.6
vertex 34.6 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 78.9 1.6
vertex 34.6 79.9 1.6
vertex 34.6 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 84.9 1.6
vertex 37.8 88.3 1.6
vertex 34.7 89.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 84.9 1.6
vertex 35.8 84.9 1.6
vertex 34.7 89.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 84.9 1.6
vertex 34.7 89.2 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 83.9 1.6
vertex 34.6 84.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 82.9 1.6
vertex 34.1 83.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 43.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 48.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 44.9 1.6
vertex 36.4 43.9 1.6
vertex 36.4 48.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 44.9 1.6
vertex 36.4 48.9 1.6
vertex 35.8 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 44.9 1.6
vertex 35.8 44.9 1.6
vertex 35.8 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 44.9 1.6
vertex 35.8 47.9 1.6
vertex 34.6 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 43.9 1.6
vertex 34.6 44.9 1.6
vertex 34.6 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 48.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 53.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 49.9 1.6
vertex 36.4 48.9 1.6
vertex 36.4 53.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 49.9 1.6
vertex 36.4 53.9 1.6
vertex 35.8 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 49.9 1.6
vertex 35.8 49.9 1.6
vertex 35.8 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 49.9 1.6
vertex 35.8 52.9 1.6
vertex 34.6 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 48.9 1.6
vertex 34.6 49.9 1.6
vertex 34.6 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 53.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 58.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 54.9 1.6
vertex 36.4 53.9 1.6
vertex 36.4 58.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 54.9 1.6
vertex 36.4 58.9 1.6
vertex 35.8 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 54.9 1.6
vertex 35.8 54.9 1.6
vertex 35.8 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 54.9 1.6
vertex 35.8 57.9 1.6
vertex 34.6 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 53.9 1.6
vertex 34.6 54.9 1.6
vertex 34.6 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 58.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 63.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 59.9 1.6
vertex 36.4 58.9 1.6
vertex 36.4 63.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 59.9 1.6
vertex 36.4 63.9 1.6
vertex 35.8 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 59.9 1.6
vertex 35.8 59.9 1.6
vertex 35.8 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 59.9 1.6
vertex 35.8 62.9 1.6
vertex 34.6 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 58.9 1.6
vertex 34.6 59.9 1.6
vertex 34.6 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 63.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 68.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 64.9 1.6
vertex 36.4 63.9 1.6
vertex 36.4 68.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 64.9 1.6
vertex 36.4 68.9 1.6
vertex 35.8 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 64.9 1.6
vertex 35.8 64.9 1.6
vertex 35.8 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 64.9 1.6
vertex 35.8 67.9 1.6
vertex 34.6 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 63.9 1.6
vertex 34.6 64.9 1.6
vertex 34.6 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 68.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 73.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 69.9 1.6
vertex 36.4 68.9 1.6
vertex 36.4 73.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 69.9 1.6
vertex 36.4 73.9 1.6
vertex 35.8 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 69.9 1.6
vertex 35.8 69.9 1.6
vertex 35.8 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 69.9 1.6
vertex 35.8 72.9 1.6
vertex 34.6 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 68.9 1.6
vertex 34.6 69.9 1.6
vertex 34.6 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 73.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 74.9 1.6
vertex 36.4 73.9 1.6
vertex 36.4 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 74.9 1.6
vertex 36.4 78.9 1.6
vertex 35.8 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 74.9 1.6
vertex 35.8 74.9 1.6
vertex 35.8 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 74.9 1.6
vertex 35.8 77.9 1.6
vertex 34.6 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 73.9 1.6
vertex 34.6 74.9 1.6
vertex 34.6 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.7 -5.8 1.6
vertex 32.6 -8 1.6
vertex 35.7 -8.8 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 43.9 1.6
vertex 34.6 47.9 1.6
vertex 34.1 48.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 48.9 1.6
vertex 34.6 52.9 1.6
vertex 34.1 53.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 53.9 1.6
vertex 34.6 57.9 1.6
vertex 34.1 58.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 58.9 1.6
vertex 34.6 62.9 1.6
vertex 34.1 63.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 63.9 1.6
vertex 34.6 67.9 1.6
vertex 34.1 68.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 68.9 1.6
vertex 34.6 72.9 1.6
vertex 34.1 73.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 73.9 1.6
vertex 34.6 77.9 1.6
vertex 34.1 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.7 -5.8 1.6
vertex 35.7 -8.8 1.6
vertex 38.7 -5.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 78.9 1.6
vertex 34.6 82.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 73.9 1.6
vertex 34.1 78.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 68.9 1.6
vertex 34.1 73.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 63.9 1.6
vertex 34.1 68.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 58.9 1.6
vertex 34.1 63.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 53.9 1.6
vertex 34.1 58.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 48.9 1.6
vertex 34.1 53.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 43.9 1.6
vertex 34.1 48.9 1.6
vertex 31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 38.7 -5.9 1.6
vertex 36.4 38.9 1.6
vertex 35.8 37.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.7 -5.8 1.6
vertex 38.7 -5.9 1.6
vertex 35.8 37.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.7 -5.8 1.6
vertex 35.8 37.9 1.6
vertex 34.6 37.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.7 -5.8 1.6
vertex 34.6 37.9 1.6
vertex 34.1 38.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 38.9 1.6
vertex 38.7 -5.9 1.6
vertex 38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 36.4 38.9 1.6
vertex 38.7 86.2 1.6
vertex 36.4 43.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 39.9 1.6
vertex 36.4 38.9 1.6
vertex 36.4 43.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 35.8 39.9 1.6
vertex 36.4 43.9 1.6
vertex 35.8 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 39.9 1.6
vertex 35.8 39.9 1.6
vertex 35.8 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.6 39.9 1.6
vertex 35.8 42.9 1.6
vertex 34.6 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 38.9 1.6
vertex 34.6 39.9 1.6
vertex 34.6 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 38.9 1.6
vertex 34.6 42.9 1.6
vertex 34.1 43.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.7 86.2 1.6
vertex 31.7 -5.8 1.6
vertex 34.1 38.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 34.1 43.9 1.6
vertex 31.7 86.2 1.6
vertex 34.1 38.9 1.6
endloop
endfacet
facet normal 0.92 0.39 0
outer loop
vertex 37.8 88.3 1.6
vertex 38.7 86.2 1.6
vertex 37.8 88.3 0
endloop
endfacet
facet normal 0.92 0.39 0
outer loop
vertex 37.8 88.3 0
vertex 38.7 86.2 1.6
vertex 38.7 86.2 0
endloop
endfacet
facet normal 0.39 0.92 0
outer loop
vertex 35.7 89.2 1.6
vertex 37.8 88.3 1.6
vertex 35.7 89.2 0
endloop
endfacet
facet normal 0.39 0.92 0
outer loop
vertex 35.7 89.2 0
vertex 37.8 88.3 1.6
vertex 37.8 88.3 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.7 89.2 1.6
vertex 35.7 89.2 1.6
vertex 34.7 89.2 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.7 89.2 0
vertex 35.7 89.2 1.6
vertex 35.7 89.2 0
endloop
endfacet
facet normal -0.39 0.92 0
outer loop
vertex 32.6 88.3 1.6
vertex 34.7 89.2 1.6
vertex 32.6 88.3 0
endloop
endfacet
facet normal -0.39 0.92 0
outer loop
vertex 32.6 88.3 0
vertex 34.7 89.2 1.6
vertex 34.7 89.2 0
endloop
endfacet
facet normal -0.92 0.39 0
outer loop
vertex 31.7 86.2 1.6
vertex 32.6 88.3 1.6
vertex 31.7 86.2 0
endloop
endfacet
facet normal -0.92 0.39 0
outer loop
vertex 31.7 86.2 0
vertex 32.6 88.3 1.6
vertex 32.6 88.3 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 31.7 -5.8 1.6
vertex 31.7 86.2 1.6
vertex 31.7 -5.8 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 31.7 -5.8 0
vertex 31.7 86.2 1.6
vertex 31.7 86.2 0
endloop
endfacet
facet normal -0.93 -0.38 0
outer loop
vertex 32.6 -8 1.6
vertex 31.7 -5.8 1.6
vertex 32.6 -8 0
endloop
endfacet
facet normal -0.93 -0.38 0
outer loop
vertex 32.6 -8 0
vertex 31.7 -5.8 1.6
vertex 31.7 -5.8 0
endloop
endfacet
facet normal -0.36 -0.93 0
outer loop
vertex 34.7 -8.8 1.6
vertex 32.6 -8 1.6
vertex 34.7 -8.8 0
endloop
endfacet
facet normal -0.36 -0.93 0
outer loop
vertex 34.7 -8.8 0
vertex 32.6 -8 1.6
vertex 32.6 -8 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.7 -8.8 1.6
vertex 34.7 -8.8 1.6
vertex 35.7 -8.8 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.7 -8.8 0
vertex 34.7 -8.8 1.6
vertex 34.7 -8.8 0
endloop
endfacet
facet normal 0.36 -0.93 0
outer loop
vertex 37.8 -8 1.6
vertex 35.7 -8.8 1.6
vertex 37.8 -8 0
endloop
endfacet
facet normal 0.36 -0.93 0
outer loop
vertex 37.8 -8 0
vertex 35.7 -8.8 1.6
vertex 35.7 -8.8 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 38.7 86.2 1.6
vertex 38.7 -5.9 1.6
vertex 38.7 86.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 38.7 86.2 0
vertex 38.7 -5.9 1.6
vertex 38.7 -5.9 0
endloop
endfacet
facet normal 0.92 -0.39 0
outer loop
vertex 38.7 -5.9 1.6
vertex 37.8 -8 1.6
vertex 38.7 -5.9 0
endloop
endfacet
facet normal 0.92 -0.39 0
outer loop
vertex 38.7 -5.9 0
vertex 37.8 -8 1.6
vertex 37.8 -8 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 82.9 1.6
vertex 36.4 83.9 1.6
vertex 35.8 82.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 82.9 0
vertex 36.4 83.9 1.6
vertex 36.4 83.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 82.9 1.6
vertex 35.8 82.9 1.6
vertex 34.6 82.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 82.9 0
vertex 35.8 82.9 1.6
vertex 35.8 82.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 83.9 1.6
vertex 34.6 82.9 1.6
vertex 34.1 83.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 83.9 0
vertex 34.6 82.9 1.6
vertex 34.6 82.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 84.9 1.6
vertex 34.1 83.9 1.6
vertex 34.6 84.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 84.9 0
vertex 34.1 83.9 1.6
vertex 34.1 83.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 83.9 1.6
vertex 35.8 84.9 1.6
vertex 36.4 83.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 83.9 0
vertex 35.8 84.9 1.6
vertex 35.8 84.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 84.9 1.6
vertex 34.6 84.9 1.6
vertex 35.8 84.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 84.9 0
vertex 34.6 84.9 1.6
vertex 34.6 84.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 77.9 1.6
vertex 36.4 78.9 1.6
vertex 35.8 77.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 77.9 0
vertex 36.4 78.9 1.6
vertex 36.4 78.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 77.9 1.6
vertex 35.8 77.9 1.6
vertex 34.6 77.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 77.9 0
vertex 35.8 77.9 1.6
vertex 35.8 77.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 78.9 1.6
vertex 34.6 77.9 1.6
vertex 34.1 78.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 78.9 0
vertex 34.6 77.9 1.6
vertex 34.6 77.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 79.9 1.6
vertex 34.1 78.9 1.6
vertex 34.6 79.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 79.9 0
vertex 34.1 78.9 1.6
vertex 34.1 78.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 78.9 1.6
vertex 35.8 79.9 1.6
vertex 36.4 78.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 78.9 0
vertex 35.8 79.9 1.6
vertex 35.8 79.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 79.9 1.6
vertex 34.6 79.9 1.6
vertex 35.8 79.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 79.9 0
vertex 34.6 79.9 1.6
vertex 34.6 79.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 72.9 1.6
vertex 36.4 73.9 1.6
vertex 35.8 72.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 72.9 0
vertex 36.4 73.9 1.6
vertex 36.4 73.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 72.9 1.6
vertex 35.8 72.9 1.6
vertex 34.6 72.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 72.9 0
vertex 35.8 72.9 1.6
vertex 35.8 72.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 73.9 1.6
vertex 34.6 72.9 1.6
vertex 34.1 73.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 73.9 0
vertex 34.6 72.9 1.6
vertex 34.6 72.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 74.9 1.6
vertex 34.1 73.9 1.6
vertex 34.6 74.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 74.9 0
vertex 34.1 73.9 1.6
vertex 34.1 73.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 73.9 1.6
vertex 35.8 74.9 1.6
vertex 36.4 73.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 73.9 0
vertex 35.8 74.9 1.6
vertex 35.8 74.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 74.9 1.6
vertex 34.6 74.9 1.6
vertex 35.8 74.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 74.9 0
vertex 34.6 74.9 1.6
vertex 34.6 74.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 67.9 1.6
vertex 36.4 68.9 1.6
vertex 35.8 67.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 67.9 0
vertex 36.4 68.9 1.6
vertex 36.4 68.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 67.9 1.6
vertex 35.8 67.9 1.6
vertex 34.6 67.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 67.9 0
vertex 35.8 67.9 1.6
vertex 35.8 67.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 68.9 1.6
vertex 34.6 67.9 1.6
vertex 34.1 68.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 68.9 0
vertex 34.6 67.9 1.6
vertex 34.6 67.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 69.9 1.6
vertex 34.1 68.9 1.6
vertex 34.6 69.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 69.9 0
vertex 34.1 68.9 1.6
vertex 34.1 68.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 68.9 1.6
vertex 35.8 69.9 1.6
vertex 36.4 68.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 68.9 0
vertex 35.8 69.9 1.6
vertex 35.8 69.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 69.9 1.6
vertex 34.6 69.9 1.6
vertex 35.8 69.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 69.9 0
vertex 34.6 69.9 1.6
vertex 34.6 69.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 62.9 1.6
vertex 36.4 63.9 1.6
vertex 35.8 62.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 62.9 0
vertex 36.4 63.9 1.6
vertex 36.4 63.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 62.9 1.6
vertex 35.8 62.9 1.6
vertex 34.6 62.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 62.9 0
vertex 35.8 62.9 1.6
vertex 35.8 62.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 63.9 1.6
vertex 34.6 62.9 1.6
vertex 34.1 63.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 63.9 0
vertex 34.6 62.9 1.6
vertex 34.6 62.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 64.9 1.6
vertex 34.1 63.9 1.6
vertex 34.6 64.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 64.9 0
vertex 34.1 63.9 1.6
vertex 34.1 63.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 63.9 1.6
vertex 35.8 64.9 1.6
vertex 36.4 63.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 63.9 0
vertex 35.8 64.9 1.6
vertex 35.8 64.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 64.9 1.6
vertex 34.6 64.9 1.6
vertex 35.8 64.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 64.9 0
vertex 34.6 64.9 1.6
vertex 34.6 64.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 57.9 1.6
vertex 36.4 58.9 1.6
vertex 35.8 57.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 57.9 0
vertex 36.4 58.9 1.6
vertex 36.4 58.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 57.9 1.6
vertex 35.8 57.9 1.6
vertex 34.6 57.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 57.9 0
vertex 35.8 57.9 1.6
vertex 35.8 57.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 58.9 1.6
vertex 34.6 57.9 1.6
vertex 34.1 58.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 58.9 0
vertex 34.6 57.9 1.6
vertex 34.6 57.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 59.9 1.6
vertex 34.1 58.9 1.6
vertex 34.6 59.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 59.9 0
vertex 34.1 58.9 1.6
vertex 34.1 58.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 58.9 1.6
vertex 35.8 59.9 1.6
vertex 36.4 58.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 58.9 0
vertex 35.8 59.9 1.6
vertex 35.8 59.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 59.9 1.6
vertex 34.6 59.9 1.6
vertex 35.8 59.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 59.9 0
vertex 34.6 59.9 1.6
vertex 34.6 59.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 52.9 1.6
vertex 36.4 53.9 1.6
vertex 35.8 52.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 52.9 0
vertex 36.4 53.9 1.6
vertex 36.4 53.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 52.9 1.6
vertex 35.8 52.9 1.6
vertex 34.6 52.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 52.9 0
vertex 35.8 52.9 1.6
vertex 35.8 52.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 53.9 1.6
vertex 34.6 52.9 1.6
vertex 34.1 53.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 53.9 0
vertex 34.6 52.9 1.6
vertex 34.6 52.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 54.9 1.6
vertex 34.1 53.9 1.6
vertex 34.6 54.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 54.9 0
vertex 34.1 53.9 1.6
vertex 34.1 53.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 53.9 1.6
vertex 35.8 54.9 1.6
vertex 36.4 53.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 53.9 0
vertex 35.8 54.9 1.6
vertex 35.8 54.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 54.9 1.6
vertex 34.6 54.9 1.6
vertex 35.8 54.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 54.9 0
vertex 34.6 54.9 1.6
vertex 34.6 54.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 47.9 1.6
vertex 36.4 48.9 1.6
vertex 35.8 47.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 47.9 0
vertex 36.4 48.9 1.6
vertex 36.4 48.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 47.9 1.6
vertex 35.8 47.9 1.6
vertex 34.6 47.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 47.9 0
vertex 35.8 47.9 1.6
vertex 35.8 47.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 48.9 1.6
vertex 34.6 47.9 1.6
vertex 34.1 48.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 48.9 0
vertex 34.6 47.9 1.6
vertex 34.6 47.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 49.9 1.6
vertex 34.1 48.9 1.6
vertex 34.6 49.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 49.9 0
vertex 34.1 48.9 1.6
vertex 34.1 48.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 48.9 1.6
vertex 35.8 49.9 1.6
vertex 36.4 48.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 48.9 0
vertex 35.8 49.9 1.6
vertex 35.8 49.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 49.9 1.6
vertex 34.6 49.9 1.6
vertex 35.8 49.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 49.9 0
vertex 34.6 49.9 1.6
vertex 34.6 49.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 42.9 1.6
vertex 36.4 43.9 1.6
vertex 35.8 42.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 42.9 0
vertex 36.4 43.9 1.6
vertex 36.4 43.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 42.9 1.6
vertex 35.8 42.9 1.6
vertex 34.6 42.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 42.9 0
vertex 35.8 42.9 1.6
vertex 35.8 42.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 43.9 1.6
vertex 34.6 42.9 1.6
vertex 34.1 43.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 43.9 0
vertex 34.6 42.9 1.6
vertex 34.6 42.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 44.9 1.6
vertex 34.1 43.9 1.6
vertex 34.6 44.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 44.9 0
vertex 34.1 43.9 1.6
vertex 34.1 43.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 43.9 1.6
vertex 35.8 44.9 1.6
vertex 36.4 43.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 43.9 0
vertex 35.8 44.9 1.6
vertex 35.8 44.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 44.9 1.6
vertex 34.6 44.9 1.6
vertex 35.8 44.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 44.9 0
vertex 34.6 44.9 1.6
vertex 34.6 44.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 37.9 1.6
vertex 36.4 38.9 1.6
vertex 35.8 37.9 0
endloop
endfacet
facet normal -0.86 0.51 0
outer loop
vertex 35.8 37.9 0
vertex 36.4 38.9 1.6
vertex 36.4 38.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 37.9 1.6
vertex 35.8 37.9 1.6
vertex 34.6 37.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 34.6 37.9 0
vertex 35.8 37.9 1.6
vertex 35.8 37.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 38.9 1.6
vertex 34.6 37.9 1.6
vertex 34.1 38.9 0
endloop
endfacet
facet normal 0.89 0.45 0
outer loop
vertex 34.1 38.9 0
vertex 34.6 37.9 1.6
vertex 34.6 37.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 39.9 1.6
vertex 34.1 38.9 1.6
vertex 34.6 39.9 0
endloop
endfacet
facet normal 0.89 -0.45 0
outer loop
vertex 34.6 39.9 0
vertex 34.1 38.9 1.6
vertex 34.1 38.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 38.9 1.6
vertex 35.8 39.9 1.6
vertex 36.4 38.9 0
endloop
endfacet
facet normal -0.86 -0.51 0
outer loop
vertex 36.4 38.9 0
vertex 35.8 39.9 1.6
vertex 35.8 39.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 39.9 1.6
vertex 34.6 39.9 1.6
vertex 35.8 39.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 35.8 39.9 0
vertex 34.6 39.9 1.6
vertex 34.6 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31.7 86.2 0
vertex -34.1 83.9 0
vertex -34.6 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.7 89.2 0
vertex -34.7 89.2 0
vertex -32.6 88.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.7 -8.8 0
vertex -35.7 -8.8 0
vertex -37.8 -8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -32.6 88.3 0
vertex -31.7 86.2 0
vertex -34.6 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -37.8 88.3 0
vertex -35.7 89.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31.7 -5.9 0
vertex -32.6 -8 0
vertex -34.7 -8.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 82.9 0
vertex -34.1 83.9 0
vertex -31.7 86.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 82.9 0
vertex -31.7 86.2 0
vertex -34.1 78.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 82.9 0
vertex -34.1 78.9 0
vertex -34.6 79.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 82.9 0
vertex -34.6 79.9 0
vertex -35.8 79.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 82.9 0
vertex -34.6 82.9 0
vertex -35.8 79.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 82.9 0
vertex -35.8 79.9 0
vertex -36.4 78.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.7 89.2 0
vertex -32.6 88.3 0
vertex -34.6 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.7 89.2 0
vertex -34.6 84.9 0
vertex -35.8 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -35.7 89.2 0
vertex -35.8 84.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -35.8 84.9 0
vertex -36.4 83.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 83.9 0
vertex -35.8 82.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 48.9 0
vertex -31.7 86.2 0
vertex -34.1 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 48.9 0
vertex -34.1 43.9 0
vertex -34.6 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 47.9 0
vertex -34.1 48.9 0
vertex -34.6 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 47.9 0
vertex -34.6 44.9 0
vertex -35.8 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 47.9 0
vertex -34.6 47.9 0
vertex -35.8 44.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 47.9 0
vertex -35.8 44.9 0
vertex -36.4 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 53.9 0
vertex -31.7 86.2 0
vertex -34.1 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 53.9 0
vertex -34.1 48.9 0
vertex -34.6 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 52.9 0
vertex -34.1 53.9 0
vertex -34.6 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 52.9 0
vertex -34.6 49.9 0
vertex -35.8 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 52.9 0
vertex -34.6 52.9 0
vertex -35.8 49.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 52.9 0
vertex -35.8 49.9 0
vertex -36.4 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 58.9 0
vertex -31.7 86.2 0
vertex -34.1 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 58.9 0
vertex -34.1 53.9 0
vertex -34.6 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 57.9 0
vertex -34.1 58.9 0
vertex -34.6 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 57.9 0
vertex -34.6 54.9 0
vertex -35.8 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 57.9 0
vertex -34.6 57.9 0
vertex -35.8 54.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 57.9 0
vertex -35.8 54.9 0
vertex -36.4 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 63.9 0
vertex -31.7 86.2 0
vertex -34.1 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 63.9 0
vertex -34.1 58.9 0
vertex -34.6 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 62.9 0
vertex -34.1 63.9 0
vertex -34.6 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 62.9 0
vertex -34.6 59.9 0
vertex -35.8 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 62.9 0
vertex -34.6 62.9 0
vertex -35.8 59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 62.9 0
vertex -35.8 59.9 0
vertex -36.4 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 68.9 0
vertex -31.7 86.2 0
vertex -34.1 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 68.9 0
vertex -34.1 63.9 0
vertex -34.6 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 67.9 0
vertex -34.1 68.9 0
vertex -34.6 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 67.9 0
vertex -34.6 64.9 0
vertex -35.8 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 67.9 0
vertex -34.6 67.9 0
vertex -35.8 64.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 67.9 0
vertex -35.8 64.9 0
vertex -36.4 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 73.9 0
vertex -31.7 86.2 0
vertex -34.1 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 73.9 0
vertex -34.1 68.9 0
vertex -34.6 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 72.9 0
vertex -34.1 73.9 0
vertex -34.6 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 72.9 0
vertex -34.6 69.9 0
vertex -35.8 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 72.9 0
vertex -34.6 72.9 0
vertex -35.8 69.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 72.9 0
vertex -35.8 69.9 0
vertex -36.4 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 78.9 0
vertex -31.7 86.2 0
vertex -34.1 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 78.9 0
vertex -34.1 73.9 0
vertex -34.6 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 77.9 0
vertex -34.1 78.9 0
vertex -34.6 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 77.9 0
vertex -34.6 74.9 0
vertex -35.8 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 77.9 0
vertex -34.6 77.9 0
vertex -35.8 74.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 77.9 0
vertex -35.8 74.9 0
vertex -36.4 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.7 -8.8 0
vertex -37.8 -8 0
vertex -38.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 48.9 0
vertex -35.8 47.9 0
vertex -36.4 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 53.9 0
vertex -35.8 52.9 0
vertex -36.4 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 58.9 0
vertex -35.8 57.9 0
vertex -36.4 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 63.9 0
vertex -35.8 62.9 0
vertex -36.4 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 68.9 0
vertex -35.8 67.9 0
vertex -36.4 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 73.9 0
vertex -35.8 72.9 0
vertex -36.4 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 78.9 0
vertex -35.8 77.9 0
vertex -36.4 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31.7 -5.9 0
vertex -34.7 -8.8 0
vertex -38.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -35.8 82.9 0
vertex -36.4 78.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 78.9 0
vertex -36.4 73.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 73.9 0
vertex -36.4 68.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 68.9 0
vertex -36.4 63.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 63.9 0
vertex -36.4 58.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 58.9 0
vertex -36.4 53.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 53.9 0
vertex -36.4 48.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 86.2 0
vertex -36.4 48.9 0
vertex -36.4 43.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 37.9 0
vertex -34.1 38.9 0
vertex -31.7 -5.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 37.9 0
vertex -31.7 -5.9 0
vertex -38.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 37.9 0
vertex -34.6 37.9 0
vertex -38.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 38.9 0
vertex -35.8 37.9 0
vertex -38.7 -5.8 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31.7 86.2 0
vertex -31.7 -5.9 0
vertex -34.1 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 43.9 0
vertex -31.7 86.2 0
vertex -34.1 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.1 43.9 0
vertex -34.1 38.9 0
vertex -34.6 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 42.9 0
vertex -34.1 43.9 0
vertex -34.6 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.6 42.9 0
vertex -34.6 39.9 0
vertex -35.8 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 42.9 0
vertex -34.6 42.9 0
vertex -35.8 39.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -35.8 42.9 0
vertex -35.8 39.9 0
vertex -36.4 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 43.9 0
vertex -35.8 42.9 0
vertex -36.4 38.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 38.9 0
vertex -38.7 -5.8 0
vertex -38.7 86.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.4 38.9 0
vertex -38.7 86.2 0
vertex -36.4 43.9 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 84.9 1.6
vertex -34.1 83.9 1.6
vertex -31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -32.6 88.3 1.6
vertex -34.7 89.2 1.6
vertex -35.7 89.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37.8 -8 1.6
vertex -35.7 -8.8 1.6
vertex -34.7 -8.8 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 84.9 1.6
vertex -31.7 86.2 1.6
vertex -32.6 88.3 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.7 89.2 1.6
vertex -37.8 88.3 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.7 -8.8 1.6
vertex -32.6 -8 1.6
vertex -31.7 -5.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31.7 86.2 1.6
vertex -34.1 83.9 1.6
vertex -34.6 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 78.9 1.6
vertex -31.7 86.2 1.6
vertex -34.6 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 79.9 1.6
vertex -34.1 78.9 1.6
vertex -34.6 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 79.9 1.6
vertex -34.6 79.9 1.6
vertex -34.6 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 79.9 1.6
vertex -34.6 82.9 1.6
vertex -35.8 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 78.9 1.6
vertex -35.8 79.9 1.6
vertex -35.8 82.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 84.9 1.6
vertex -32.6 88.3 1.6
vertex -35.7 89.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 84.9 1.6
vertex -34.6 84.9 1.6
vertex -35.7 89.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 84.9 1.6
vertex -35.7 89.2 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 83.9 1.6
vertex -35.8 84.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 82.9 1.6
vertex -36.4 83.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 43.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 48.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 44.9 1.6
vertex -34.1 43.9 1.6
vertex -34.1 48.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 44.9 1.6
vertex -34.1 48.9 1.6
vertex -34.6 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 44.9 1.6
vertex -34.6 44.9 1.6
vertex -34.6 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 44.9 1.6
vertex -34.6 47.9 1.6
vertex -35.8 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 43.9 1.6
vertex -35.8 44.9 1.6
vertex -35.8 47.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 48.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 53.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 49.9 1.6
vertex -34.1 48.9 1.6
vertex -34.1 53.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 49.9 1.6
vertex -34.1 53.9 1.6
vertex -34.6 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 49.9 1.6
vertex -34.6 49.9 1.6
vertex -34.6 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 49.9 1.6
vertex -34.6 52.9 1.6
vertex -35.8 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 48.9 1.6
vertex -35.8 49.9 1.6
vertex -35.8 52.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 53.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 58.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 54.9 1.6
vertex -34.1 53.9 1.6
vertex -34.1 58.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 54.9 1.6
vertex -34.1 58.9 1.6
vertex -34.6 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 54.9 1.6
vertex -34.6 54.9 1.6
vertex -34.6 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 54.9 1.6
vertex -34.6 57.9 1.6
vertex -35.8 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 53.9 1.6
vertex -35.8 54.9 1.6
vertex -35.8 57.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 58.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 63.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 59.9 1.6
vertex -34.1 58.9 1.6
vertex -34.1 63.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 59.9 1.6
vertex -34.1 63.9 1.6
vertex -34.6 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 59.9 1.6
vertex -34.6 59.9 1.6
vertex -34.6 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 59.9 1.6
vertex -34.6 62.9 1.6
vertex -35.8 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 58.9 1.6
vertex -35.8 59.9 1.6
vertex -35.8 62.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 63.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 68.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 64.9 1.6
vertex -34.1 63.9 1.6
vertex -34.1 68.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 64.9 1.6
vertex -34.1 68.9 1.6
vertex -34.6 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 64.9 1.6
vertex -34.6 64.9 1.6
vertex -34.6 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 64.9 1.6
vertex -34.6 67.9 1.6
vertex -35.8 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 63.9 1.6
vertex -35.8 64.9 1.6
vertex -35.8 67.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 68.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 73.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 69.9 1.6
vertex -34.1 68.9 1.6
vertex -34.1 73.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 69.9 1.6
vertex -34.1 73.9 1.6
vertex -34.6 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 69.9 1.6
vertex -34.6 69.9 1.6
vertex -34.6 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 69.9 1.6
vertex -34.6 72.9 1.6
vertex -35.8 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 68.9 1.6
vertex -35.8 69.9 1.6
vertex -35.8 72.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 73.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 74.9 1.6
vertex -34.1 73.9 1.6
vertex -34.1 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 74.9 1.6
vertex -34.1 78.9 1.6
vertex -34.6 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 74.9 1.6
vertex -34.6 74.9 1.6
vertex -34.6 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 74.9 1.6
vertex -34.6 77.9 1.6
vertex -35.8 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 73.9 1.6
vertex -35.8 74.9 1.6
vertex -35.8 77.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 -5.8 1.6
vertex -37.8 -8 1.6
vertex -34.7 -8.8 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 43.9 1.6
vertex -35.8 47.9 1.6
vertex -36.4 48.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 48.9 1.6
vertex -35.8 52.9 1.6
vertex -36.4 53.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 53.9 1.6
vertex -35.8 57.9 1.6
vertex -36.4 58.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 58.9 1.6
vertex -35.8 62.9 1.6
vertex -36.4 63.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 63.9 1.6
vertex -35.8 67.9 1.6
vertex -36.4 68.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 68.9 1.6
vertex -35.8 72.9 1.6
vertex -36.4 73.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 73.9 1.6
vertex -35.8 77.9 1.6
vertex -36.4 78.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 -5.8 1.6
vertex -34.7 -8.8 1.6
vertex -31.7 -5.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 78.9 1.6
vertex -35.8 82.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 73.9 1.6
vertex -36.4 78.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 68.9 1.6
vertex -36.4 73.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 63.9 1.6
vertex -36.4 68.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 58.9 1.6
vertex -36.4 63.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 53.9 1.6
vertex -36.4 58.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 48.9 1.6
vertex -36.4 53.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 43.9 1.6
vertex -36.4 48.9 1.6
vertex -38.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31.7 -5.9 1.6
vertex -34.1 38.9 1.6
vertex -34.6 37.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 -5.8 1.6
vertex -31.7 -5.9 1.6
vertex -34.6 37.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 -5.8 1.6
vertex -34.6 37.9 1.6
vertex -35.8 37.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 -5.8 1.6
vertex -35.8 37.9 1.6
vertex -36.4 38.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 38.9 1.6
vertex -31.7 -5.9 1.6
vertex -31.7 86.2 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.1 38.9 1.6
vertex -31.7 86.2 1.6
vertex -34.1 43.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 39.9 1.6
vertex -34.1 38.9 1.6
vertex -34.1 43.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.6 39.9 1.6
vertex -34.1 43.9 1.6
vertex -34.6 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 39.9 1.6
vertex -34.6 39.9 1.6
vertex -34.6 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -35.8 39.9 1.6
vertex -34.6 42.9 1.6
vertex -35.8 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 38.9 1.6
vertex -35.8 39.9 1.6
vertex -35.8 42.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 38.9 1.6
vertex -35.8 42.9 1.6
vertex -36.4 43.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 86.2 1.6
vertex -38.7 -5.8 1.6
vertex -36.4 38.9 1.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.4 43.9 1.6
vertex -38.7 86.2 1.6
vertex -36.4 38.9 1.6
endloop
endfacet
facet normal 0.92 0.39 0
outer loop
vertex -32.6 88.3 1.6
vertex -31.7 86.2 1.6
vertex -32.6 88.3 0
endloop
endfacet
facet normal 0.92 0.39 0
outer loop
vertex -32.6 88.3 0
vertex -31.7 86.2 1.6
vertex -31.7 86.2 0
endloop
endfacet
facet normal 0.39 0.92 0
outer loop
vertex -34.7 89.2 1.6
vertex -32.6 88.3 1.6
vertex -34.7 89.2 0
endloop
endfacet
facet normal 0.39 0.92 0
outer loop
vertex -34.7 89.2 0
vertex -32.6 88.3 1.6
vertex -32.6 88.3 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.7 89.2 1.6
vertex -34.7 89.2 1.6
vertex -35.7 89.2 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.7 89.2 0
vertex -34.7 89.2 1.6
vertex -34.7 89.2 0
endloop
endfacet
facet normal -0.39 0.92 0
outer loop
vertex -37.8 88.3 1.6
vertex -35.7 89.2 1.6
vertex -37.8 88.3 0
endloop
endfacet
facet normal -0.39 0.92 0
outer loop
vertex -37.8 88.3 0
vertex -35.7 89.2 1.6
vertex -35.7 89.2 0
endloop
endfacet
facet normal -0.92 0.39 0
outer loop
vertex -38.7 86.2 1.6
vertex -37.8 88.3 1.6
vertex -38.7 86.2 0
endloop
endfacet
facet normal -0.92 0.39 0
outer loop
vertex -38.7 86.2 0
vertex -37.8 88.3 1.6
vertex -37.8 88.3 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -38.7 -5.8 1.6
vertex -38.7 86.2 1.6
vertex -38.7 -5.8 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -38.7 -5.8 0
vertex -38.7 86.2 1.6
vertex -38.7 86.2 0
endloop
endfacet
facet normal -0.93 -0.38 0
outer loop
vertex -37.8 -8 1.6
vertex -38.7 -5.8 1.6
vertex -37.8 -8 0
endloop
endfacet
facet normal -0.93 -0.38 0
outer loop
vertex -37.8 -8 0
vertex -38.7 -5.8 1.6
vertex -38.7 -5.8 0
endloop
endfacet
facet normal -0.36 -0.93 0
outer loop
vertex -35.7 -8.8 1.6
vertex -37.8 -8 1.6
vertex -35.7 -8.8 0
endloop
endfacet
facet normal -0.36 -0.93 0
outer loop
vertex -35.7 -8.8 0
vertex -37.8 -8 1.6
vertex -37.8 -8 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.7 -8.8 1.6
vertex -35.7 -8.8 1.6
vertex -34.7 -8.8 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.7 -8.8 0
vertex -35.7 -8.8 1.6
vertex -35.7 -8.8 0
endloop
endfacet
facet normal 0.36 -0.93 0
outer loop
vertex -32.6 -8 1.6
vertex -34.7 -8.8 1.6
vertex -32.6 -8 0
endloop
endfacet
facet normal 0.36 -0.93 0
outer loop
vertex -32.6 -8 0
vertex -34.7 -8.8 1.6
vertex -34.7 -8.8 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -31.7 86.2 1.6
vertex -31.7 -5.9 1.6
vertex -31.7 86.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -31.7 86.2 0
vertex -31.7 -5.9 1.6
vertex -31.7 -5.9 0
endloop
endfacet
facet normal 0.92 -0.39 0
outer loop
vertex -31.7 -5.9 1.6
vertex -32.6 -8 1.6
vertex -31.7 -5.9 0
endloop
endfacet
facet normal 0.92 -0.39 0
outer loop
vertex -31.7 -5.9 0
vertex -32.6 -8 1.6
vertex -32.6 -8 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 82.9 1.6
vertex -34.1 83.9 1.6
vertex -34.6 82.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 82.9 0
vertex -34.1 83.9 1.6
vertex -34.1 83.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 82.9 1.6
vertex -34.6 82.9 1.6
vertex -35.8 82.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 82.9 0
vertex -34.6 82.9 1.6
vertex -34.6 82.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 83.9 1.6
vertex -35.8 82.9 1.6
vertex -36.4 83.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 83.9 0
vertex -35.8 82.9 1.6
vertex -35.8 82.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 84.9 1.6
vertex -36.4 83.9 1.6
vertex -35.8 84.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 84.9 0
vertex -36.4 83.9 1.6
vertex -36.4 83.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 83.9 1.6
vertex -34.6 84.9 1.6
vertex -34.1 83.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 83.9 0
vertex -34.6 84.9 1.6
vertex -34.6 84.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 84.9 1.6
vertex -35.8 84.9 1.6
vertex -34.6 84.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 84.9 0
vertex -35.8 84.9 1.6
vertex -35.8 84.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 77.9 1.6
vertex -34.1 78.9 1.6
vertex -34.6 77.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 77.9 0
vertex -34.1 78.9 1.6
vertex -34.1 78.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 77.9 1.6
vertex -34.6 77.9 1.6
vertex -35.8 77.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 77.9 0
vertex -34.6 77.9 1.6
vertex -34.6 77.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 78.9 1.6
vertex -35.8 77.9 1.6
vertex -36.4 78.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 78.9 0
vertex -35.8 77.9 1.6
vertex -35.8 77.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 79.9 1.6
vertex -36.4 78.9 1.6
vertex -35.8 79.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 79.9 0
vertex -36.4 78.9 1.6
vertex -36.4 78.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 78.9 1.6
vertex -34.6 79.9 1.6
vertex -34.1 78.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 78.9 0
vertex -34.6 79.9 1.6
vertex -34.6 79.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 79.9 1.6
vertex -35.8 79.9 1.6
vertex -34.6 79.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 79.9 0
vertex -35.8 79.9 1.6
vertex -35.8 79.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 72.9 1.6
vertex -34.1 73.9 1.6
vertex -34.6 72.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 72.9 0
vertex -34.1 73.9 1.6
vertex -34.1 73.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 72.9 1.6
vertex -34.6 72.9 1.6
vertex -35.8 72.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 72.9 0
vertex -34.6 72.9 1.6
vertex -34.6 72.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 73.9 1.6
vertex -35.8 72.9 1.6
vertex -36.4 73.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 73.9 0
vertex -35.8 72.9 1.6
vertex -35.8 72.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 74.9 1.6
vertex -36.4 73.9 1.6
vertex -35.8 74.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 74.9 0
vertex -36.4 73.9 1.6
vertex -36.4 73.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 73.9 1.6
vertex -34.6 74.9 1.6
vertex -34.1 73.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 73.9 0
vertex -34.6 74.9 1.6
vertex -34.6 74.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 74.9 1.6
vertex -35.8 74.9 1.6
vertex -34.6 74.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 74.9 0
vertex -35.8 74.9 1.6
vertex -35.8 74.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 67.9 1.6
vertex -34.1 68.9 1.6
vertex -34.6 67.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 67.9 0
vertex -34.1 68.9 1.6
vertex -34.1 68.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 67.9 1.6
vertex -34.6 67.9 1.6
vertex -35.8 67.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 67.9 0
vertex -34.6 67.9 1.6
vertex -34.6 67.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 68.9 1.6
vertex -35.8 67.9 1.6
vertex -36.4 68.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 68.9 0
vertex -35.8 67.9 1.6
vertex -35.8 67.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 69.9 1.6
vertex -36.4 68.9 1.6
vertex -35.8 69.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 69.9 0
vertex -36.4 68.9 1.6
vertex -36.4 68.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 68.9 1.6
vertex -34.6 69.9 1.6
vertex -34.1 68.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 68.9 0
vertex -34.6 69.9 1.6
vertex -34.6 69.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 69.9 1.6
vertex -35.8 69.9 1.6
vertex -34.6 69.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 69.9 0
vertex -35.8 69.9 1.6
vertex -35.8 69.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 62.9 1.6
vertex -34.1 63.9 1.6
vertex -34.6 62.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 62.9 0
vertex -34.1 63.9 1.6
vertex -34.1 63.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 62.9 1.6
vertex -34.6 62.9 1.6
vertex -35.8 62.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 62.9 0
vertex -34.6 62.9 1.6
vertex -34.6 62.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 63.9 1.6
vertex -35.8 62.9 1.6
vertex -36.4 63.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 63.9 0
vertex -35.8 62.9 1.6
vertex -35.8 62.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 64.9 1.6
vertex -36.4 63.9 1.6
vertex -35.8 64.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 64.9 0
vertex -36.4 63.9 1.6
vertex -36.4 63.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 63.9 1.6
vertex -34.6 64.9 1.6
vertex -34.1 63.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 63.9 0
vertex -34.6 64.9 1.6
vertex -34.6 64.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 64.9 1.6
vertex -35.8 64.9 1.6
vertex -34.6 64.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 64.9 0
vertex -35.8 64.9 1.6
vertex -35.8 64.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 57.9 1.6
vertex -34.1 58.9 1.6
vertex -34.6 57.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 57.9 0
vertex -34.1 58.9 1.6
vertex -34.1 58.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 57.9 1.6
vertex -34.6 57.9 1.6
vertex -35.8 57.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 57.9 0
vertex -34.6 57.9 1.6
vertex -34.6 57.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 58.9 1.6
vertex -35.8 57.9 1.6
vertex -36.4 58.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 58.9 0
vertex -35.8 57.9 1.6
vertex -35.8 57.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 59.9 1.6
vertex -36.4 58.9 1.6
vertex -35.8 59.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 59.9 0
vertex -36.4 58.9 1.6
vertex -36.4 58.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 58.9 1.6
vertex -34.6 59.9 1.6
vertex -34.1 58.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 58.9 0
vertex -34.6 59.9 1.6
vertex -34.6 59.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 59.9 1.6
vertex -35.8 59.9 1.6
vertex -34.6 59.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 59.9 0
vertex -35.8 59.9 1.6
vertex -35.8 59.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 52.9 1.6
vertex -34.1 53.9 1.6
vertex -34.6 52.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 52.9 0
vertex -34.1 53.9 1.6
vertex -34.1 53.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 52.9 1.6
vertex -34.6 52.9 1.6
vertex -35.8 52.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 52.9 0
vertex -34.6 52.9 1.6
vertex -34.6 52.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 53.9 1.6
vertex -35.8 52.9 1.6
vertex -36.4 53.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 53.9 0
vertex -35.8 52.9 1.6
vertex -35.8 52.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 54.9 1.6
vertex -36.4 53.9 1.6
vertex -35.8 54.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 54.9 0
vertex -36.4 53.9 1.6
vertex -36.4 53.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 53.9 1.6
vertex -34.6 54.9 1.6
vertex -34.1 53.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 53.9 0
vertex -34.6 54.9 1.6
vertex -34.6 54.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 54.9 1.6
vertex -35.8 54.9 1.6
vertex -34.6 54.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 54.9 0
vertex -35.8 54.9 1.6
vertex -35.8 54.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 47.9 1.6
vertex -34.1 48.9 1.6
vertex -34.6 47.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 47.9 0
vertex -34.1 48.9 1.6
vertex -34.1 48.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 47.9 1.6
vertex -34.6 47.9 1.6
vertex -35.8 47.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 47.9 0
vertex -34.6 47.9 1.6
vertex -34.6 47.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 48.9 1.6
vertex -35.8 47.9 1.6
vertex -36.4 48.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 48.9 0
vertex -35.8 47.9 1.6
vertex -35.8 47.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 49.9 1.6
vertex -36.4 48.9 1.6
vertex -35.8 49.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 49.9 0
vertex -36.4 48.9 1.6
vertex -36.4 48.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 48.9 1.6
vertex -34.6 49.9 1.6
vertex -34.1 48.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 48.9 0
vertex -34.6 49.9 1.6
vertex -34.6 49.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 49.9 1.6
vertex -35.8 49.9 1.6
vertex -34.6 49.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 49.9 0
vertex -35.8 49.9 1.6
vertex -35.8 49.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 42.9 1.6
vertex -34.1 43.9 1.6
vertex -34.6 42.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 42.9 0
vertex -34.1 43.9 1.6
vertex -34.1 43.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 42.9 1.6
vertex -34.6 42.9 1.6
vertex -35.8 42.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 42.9 0
vertex -34.6 42.9 1.6
vertex -34.6 42.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 43.9 1.6
vertex -35.8 42.9 1.6
vertex -36.4 43.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 43.9 0
vertex -35.8 42.9 1.6
vertex -35.8 42.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 44.9 1.6
vertex -36.4 43.9 1.6
vertex -35.8 44.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 44.9 0
vertex -36.4 43.9 1.6
vertex -36.4 43.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 43.9 1.6
vertex -34.6 44.9 1.6
vertex -34.1 43.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 43.9 0
vertex -34.6 44.9 1.6
vertex -34.6 44.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 44.9 1.6
vertex -35.8 44.9 1.6
vertex -34.6 44.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 44.9 0
vertex -35.8 44.9 1.6
vertex -35.8 44.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 37.9 1.6
vertex -34.1 38.9 1.6
vertex -34.6 37.9 0
endloop
endfacet
facet normal -0.89 0.45 0
outer loop
vertex -34.6 37.9 0
vertex -34.1 38.9 1.6
vertex -34.1 38.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 37.9 1.6
vertex -34.6 37.9 1.6
vertex -35.8 37.9 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -35.8 37.9 0
vertex -34.6 37.9 1.6
vertex -34.6 37.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 38.9 1.6
vertex -35.8 37.9 1.6
vertex -36.4 38.9 0
endloop
endfacet
facet normal 0.86 0.51 0
outer loop
vertex -36.4 38.9 0
vertex -35.8 37.9 1.6
vertex -35.8 37.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 39.9 1.6
vertex -36.4 38.9 1.6
vertex -35.8 39.9 0
endloop
endfacet
facet normal 0.86 -0.51 0
outer loop
vertex -35.8 39.9 0
vertex -36.4 38.9 1.6
vertex -36.4 38.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 38.9 1.6
vertex -34.6 39.9 1.6
vertex -34.1 38.9 0
endloop
endfacet
facet normal -0.89 -0.45 0
outer loop
vertex -34.1 38.9 0
vertex -34.6 39.9 1.6
vertex -34.6 39.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 39.9 1.6
vertex -35.8 39.9 1.6
vertex -34.6 39.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -34.6 39.9 0
vertex -35.8 39.9 1.6
vertex -35.8 39.9 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -24.8 -94.6 17.2
vertex -24.8 -70.2 17.2
vertex -24.8 -94.6 0.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 18.8 -94.6 0.3
vertex -24.8 -94.6 17.2
vertex -24.8 -94.6 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -24.8 -94.6 0.3
vertex -24.8 -70.2 17.2
vertex -24.8 -70.2 0.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -24.8 -70.2 0.3
vertex 18.8 -94.6 0.3
vertex -24.8 -94.6 0.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -24.8 -94.6 17.2
vertex 18.8 -70.2 17.2
vertex -24.8 -70.2 17.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 18.8 -94.6 17.2
vertex -24.8 -94.6 17.2
vertex 18.8 -94.6 0.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 18.8 -94.6 17.2
vertex 18.8 -70.2 17.2
vertex -24.8 -94.6 17.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -24.8 -70.2 17.2
vertex 18.8 -70.2 17.2
vertex -24.8 -70.2 0.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 18.8 -70.2 0.3
vertex 18.8 -94.6 0.3
vertex -24.8 -70.2 0.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -24.8 -70.2 0.3
vertex 18.8 -70.2 17.2
vertex 18.8 -70.2 0.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 18.8 -70.2 0.3
vertex 18.8 -94.6 17.2
vertex 18.8 -94.6 0.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 18.8 -70.2 17.2
vertex 18.8 -94.6 17.2
vertex 18.8 -70.2 0.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -47.6 -40.5 8.5
vertex -47.6 -30.3 8.5
vertex -47.6 -40.5 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -45 -40.5 0
vertex -47.6 -40.5 8.5
vertex -47.6 -40.5 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -47.6 -40.5 0
vertex -47.6 -30.3 8.5
vertex -47.6 -30.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -47.6 -30.3 0
vertex -45 -40.5 0
vertex -47.6 -40.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -47.6 -40.5 8.5
vertex -45 -30.3 8.5
vertex -47.6 -30.3 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -45 -40.5 8.5
vertex -47.6 -40.5 8.5
vertex -45 -40.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45 -40.5 8.5
vertex -45 -30.3 8.5
vertex -47.6 -40.5 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -47.6 -30.3 8.5
vertex -45 -30.3 8.5
vertex -47.6 -30.3 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -45 -30.3 0
vertex -45 -40.5 0
vertex -47.6 -30.3 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -47.6 -30.3 0
vertex -45 -30.3 8.5
vertex -45 -30.3 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -45 -30.3 0
vertex -45 -40.5 8.5
vertex -45 -40.5 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -45 -30.3 8.5
vertex -45 -40.5 8.5
vertex -45 -30.3 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -57.2 -41.8 14.9
vertex -57.2 -29.1 14.9
vertex -57.2 -41.8 4.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -56.2 -41.8 4.7
vertex -57.2 -41.8 14.9
vertex -57.2 -41.8 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -57.2 -41.8 4.7
vertex -57.2 -29.1 14.9
vertex -57.2 -29.1 4.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -57.2 -29.1 4.7
vertex -56.2 -41.8 4.7
vertex -57.2 -41.8 4.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -57.2 -41.8 14.9
vertex -56.2 -29.1 14.9
vertex -57.2 -29.1 14.9
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -56.2 -41.8 14.9
vertex -57.2 -41.8 14.9
vertex -56.2 -41.8 4.7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -56.2 -41.8 14.9
vertex -56.2 -29.1 14.9
vertex -57.2 -41.8 14.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -57.2 -29.1 14.9
vertex -56.2 -29.1 14.9
vertex -57.2 -29.1 4.7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -56.2 -29.1 4.7
vertex -56.2 -41.8 4.7
vertex -57.2 -29.1 4.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -57.2 -29.1 4.7
vertex -56.2 -29.1 14.9
vertex -56.2 -29.1 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -56.2 -29.1 4.7
vertex -56.2 -41.8 14.9
vertex -56.2 -41.8 4.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -56.2 -29.1 14.9
vertex -56.2 -41.8 14.9
vertex -56.2 -29.1 4.7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -59.4 -37.9 12
vertex -59.4 -32.9 12
vertex -59.4 -37.9 7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -57.2 -37.9 7
vertex -59.4 -37.9 12
vertex -59.4 -37.9 7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -59.4 -37.9 7
vertex -59.4 -32.9 12
vertex -59.4 -32.9 7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -59.4 -32.9 7
vertex -57.2 -37.9 7
vertex -59.4 -37.9 7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -59.4 -37.9 12
vertex -57.2 -32.9 12
vertex -59.4 -32.9 12
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -57.2 -37.9 12
vertex -59.4 -37.9 12
vertex -57.2 -37.9 7
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -57.2 -37.9 12
vertex -57.2 -32.9 12
vertex -59.4 -37.9 12
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -59.4 -32.9 12
vertex -57.2 -32.9 12
vertex -59.4 -32.9 7
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -57.2 -32.9 7
vertex -57.2 -37.9 7
vertex -59.4 -32.9 7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -59.4 -32.9 7
vertex -57.2 -32.9 12
vertex -57.2 -32.9 7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -32.9 7
vertex -57.2 -37.9 12
vertex -57.2 -37.9 7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -57.2 -32.9 12
vertex -57.2 -37.9 12
vertex -57.2 -32.9 7
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -56.9 -39.5 8.8
vertex -56.9 -31.3 8.8
vertex -56.9 -39.5 8.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -45.5 -39.5 8.2
vertex -56.9 -39.5 8.8
vertex -56.9 -39.5 8.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -56.9 -39.5 8.2
vertex -56.9 -31.3 8.8
vertex -56.9 -31.3 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -56.9 -31.3 8.2
vertex -45.5 -39.5 8.2
vertex -56.9 -39.5 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -56.9 -39.5 8.8
vertex -45.5 -31.3 8.8
vertex -56.9 -31.3 8.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -45.5 -39.5 8.8
vertex -56.9 -39.5 8.8
vertex -45.5 -39.5 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -45.5 -39.5 8.8
vertex -45.5 -31.3 8.8
vertex -56.9 -39.5 8.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -56.9 -31.3 8.8
vertex -45.5 -31.3 8.8
vertex -56.9 -31.3 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -45.5 -31.3 8.2
vertex -45.5 -39.5 8.2
vertex -56.9 -31.3 8.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -56.9 -31.3 8.2
vertex -45.5 -31.3 8.8
vertex -45.5 -31.3 8.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -45.5 -31.3 8.2
vertex -45.5 -39.5 8.8
vertex -45.5 -39.5 8.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -45.5 -31.3 8.8
vertex -45.5 -39.5 8.8
vertex -45.5 -31.3 8.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 45.8 -36.9 8.8
vertex 45.8 -28.7 8.8
vertex 45.8 -36.9 8.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 57.2 -36.9 8.2
vertex 45.8 -36.9 8.8
vertex 45.8 -36.9 8.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 45.8 -36.9 8.2
vertex 45.8 -28.7 8.8
vertex 45.8 -28.7 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.8 -28.7 8.2
vertex 57.2 -36.9 8.2
vertex 45.8 -36.9 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 45.8 -36.9 8.8
vertex 57.2 -28.7 8.8
vertex 45.8 -28.7 8.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 57.2 -36.9 8.8
vertex 45.8 -36.9 8.8
vertex 57.2 -36.9 8.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 57.2 -36.9 8.8
vertex 57.2 -28.7 8.8
vertex 45.8 -36.9 8.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 45.8 -28.7 8.8
vertex 57.2 -28.7 8.8
vertex 45.8 -28.7 8.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 57.2 -28.7 8.2
vertex 57.2 -36.9 8.2
vertex 45.8 -28.7 8.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 45.8 -28.7 8.2
vertex 57.2 -28.7 8.8
vertex 57.2 -28.7 8.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 57.2 -28.7 8.2
vertex 57.2 -36.9 8.8
vertex 57.2 -36.9 8.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 57.2 -28.7 8.8
vertex 57.2 -36.9 8.8
vertex 57.2 -28.7 8.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.8 -12.7 45
vertex -39.8 -11.3 45
vertex -39.8 -12.7 9.3
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -24.6 -12.7 9.3
vertex -39.8 -12.7 45
vertex -39.8 -12.7 9.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.8 -12.7 9.3
vertex -39.8 -11.3 45
vertex -39.8 -11.3 9.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -39.8 -11.3 9.3
vertex -24.6 -12.7 9.3
vertex -39.8 -12.7 9.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -39.8 -12.7 45
vertex -24.6 -11.3 45
vertex -39.8 -11.3 45
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -24.6 -12.7 45
vertex -39.8 -12.7 45
vertex -24.6 -12.7 9.3
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -24.6 -12.7 45
vertex -24.6 -11.3 45
vertex -39.8 -12.7 45
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -39.8 -11.3 45
vertex -24.6 -11.3 45
vertex -39.8 -11.3 9.3
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -24.6 -11.3 9.3
vertex -24.6 -12.7 9.3
vertex -39.8 -11.3 9.3
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -39.8 -11.3 9.3
vertex -24.6 -11.3 45
vertex -24.6 -11.3 9.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -24.6 -11.3 9.3
vertex -24.6 -12.7 45
vertex -24.6 -12.7 9.3
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -24.6 -11.3 45
vertex -24.6 -12.7 45
vertex -24.6 -11.3 9.3
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -38.7 -14.9 45.2
vertex -38.7 -12.7 45.2
vertex -38.7 -14.9 18.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -25.7 -14.9 18.2
vertex -38.7 -14.9 45.2
vertex -38.7 -14.9 18.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -38.7 -14.9 18.2
vertex -38.7 -12.7 45.2
vertex -38.7 -12.7 18.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -38.7 -12.7 18.2
vertex -25.7 -14.9 18.2
vertex -38.7 -14.9 18.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -38.7 -14.9 45.2
vertex -25.7 -12.7 45.2
vertex -38.7 -12.7 45.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -25.7 -14.9 45.2
vertex -38.7 -14.9 45.2
vertex -25.7 -14.9 18.2
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -25.7 -14.9 45.2
vertex -25.7 -12.7 45.2
vertex -38.7 -14.9 45.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -38.7 -12.7 45.2
vertex -25.7 -12.7 45.2
vertex -38.7 -12.7 18.2
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -25.7 -12.7 18.2
vertex -25.7 -14.9 18.2
vertex -38.7 -12.7 18.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -38.7 -12.7 18.2
vertex -25.7 -12.7 45.2
vertex -25.7 -12.7 18.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -25.7 -12.7 18.2
vertex -25.7 -14.9 45.2
vertex -25.7 -14.9 18.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -25.7 -12.7 45.2
vertex -25.7 -14.9 45.2
vertex -25.7 -12.7 18.2
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37.3 -15.3 9.7
vertex -37.3 -12.8 9.7
vertex -37.3 -15.3 8.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -27.1 -15.3 8.5
vertex -37.3 -15.3 9.7
vertex -37.3 -15.3 8.5
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -37.3 -15.3 8.5
vertex -37.3 -12.8 9.7
vertex -37.3 -12.8 8.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -37.3 -12.8 8.5
vertex -27.1 -15.3 8.5
vertex -37.3 -15.3 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -37.3 -15.3 9.7
vertex -27.1 -12.8 9.7
vertex -37.3 -12.8 9.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -27.1 -15.3 9.7
vertex -37.3 -15.3 9.7
vertex -27.1 -15.3 8.5
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -27.1 -15.3 9.7
vertex -27.1 -12.8 9.7
vertex -37.3 -15.3 9.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -37.3 -12.8 9.7
vertex -27.1 -12.8 9.7
vertex -37.3 -12.8 8.5
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -27.1 -12.8 8.5
vertex -27.1 -15.3 8.5
vertex -37.3 -12.8 8.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -37.3 -12.8 8.5
vertex -27.1 -12.8 9.7
vertex -27.1 -12.8 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -27.1 -12.8 8.5
vertex -27.1 -15.3 9.7
vertex -27.1 -15.3 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -27.1 -12.8 9.7
vertex -27.1 -15.3 9.7
vertex -27.1 -12.8 8.5
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 33.1 -61.1 19.6
vertex 33.1 -62.4 19.6
vertex 33.1 -61.1 4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.9 -61.1 4
vertex 33.1 -61.1 19.6
vertex 33.1 -61.1 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 33.1 -61.1 4
vertex 33.1 -62.4 19.6
vertex 33.1 -62.4 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 33.1 -62.4 4
vertex 22.9 -61.1 4
vertex 33.1 -61.1 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.1 -61.1 19.6
vertex 22.9 -62.4 19.6
vertex 33.1 -62.4 19.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 22.9 -61.1 19.6
vertex 33.1 -61.1 19.6
vertex 22.9 -61.1 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 22.9 -61.1 19.6
vertex 22.9 -62.4 19.6
vertex 33.1 -61.1 19.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 33.1 -62.4 19.6
vertex 22.9 -62.4 19.6
vertex 33.1 -62.4 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 22.9 -62.4 4
vertex 22.9 -61.1 4
vertex 33.1 -62.4 4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 33.1 -62.4 4
vertex 22.9 -62.4 19.6
vertex 22.9 -62.4 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.9 -62.4 4
vertex 22.9 -61.1 19.6
vertex 22.9 -61.1 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 22.9 -62.4 19.6
vertex 22.9 -61.1 19.6
vertex 22.9 -62.4 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 33 -57.9 13.2
vertex 33 -61.1 13.2
vertex 33 -57.9 4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 23 -57.9 4
vertex 33 -57.9 13.2
vertex 33 -57.9 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 33 -57.9 4
vertex 33 -61.1 13.2
vertex 33 -61.1 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 33 -61.1 4
vertex 23 -57.9 4
vertex 33 -57.9 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33 -57.9 13.2
vertex 23 -61.1 13.2
vertex 33 -61.1 13.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 23 -57.9 13.2
vertex 33 -57.9 13.2
vertex 23 -57.9 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 23 -57.9 13.2
vertex 23 -61.1 13.2
vertex 33 -57.9 13.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 33 -61.1 13.2
vertex 23 -61.1 13.2
vertex 33 -61.1 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 23 -61.1 4
vertex 23 -57.9 4
vertex 33 -61.1 4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 33 -61.1 4
vertex 23 -61.1 13.2
vertex 23 -61.1 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 23 -61.1 4
vertex 23 -57.9 13.2
vertex 23 -57.9 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 23 -61.1 13.2
vertex 23 -57.9 13.2
vertex 23 -61.1 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 31 -59.3 4
vertex 31 -59.9 4
vertex 31 -59.3 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 25 -59.3 0
vertex 31 -59.3 4
vertex 31 -59.3 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 31 -59.3 0
vertex 31 -59.9 4
vertex 31 -59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31 -59.9 0
vertex 25 -59.3 0
vertex 31 -59.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31 -59.3 4
vertex 25 -59.9 4
vertex 31 -59.9 4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 25 -59.3 4
vertex 31 -59.3 4
vertex 25 -59.3 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 25 -59.3 4
vertex 25 -59.9 4
vertex 31 -59.3 4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 31 -59.9 4
vertex 25 -59.9 4
vertex 31 -59.9 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 25 -59.9 0
vertex 25 -59.3 0
vertex 31 -59.9 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 31 -59.9 0
vertex 25 -59.9 4
vertex 25 -59.9 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 25 -59.9 0
vertex 25 -59.3 4
vertex 25 -59.3 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 25 -59.9 4
vertex 25 -59.3 4
vertex 25 -59.9 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -26.9 19.6
vertex -33.6 -25.6 19.6
vertex -33.6 -26.9 4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -23.4 -26.9 4
vertex -33.6 -26.9 19.6
vertex -33.6 -26.9 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -26.9 4
vertex -33.6 -25.6 19.6
vertex -33.6 -25.6 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33.6 -25.6 4
vertex -23.4 -26.9 4
vertex -33.6 -26.9 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.6 -26.9 19.6
vertex -23.4 -25.6 19.6
vertex -33.6 -25.6 19.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -23.4 -26.9 19.6
vertex -33.6 -26.9 19.6
vertex -23.4 -26.9 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -23.4 -26.9 19.6
vertex -23.4 -25.6 19.6
vertex -33.6 -26.9 19.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33.6 -25.6 19.6
vertex -23.4 -25.6 19.6
vertex -33.6 -25.6 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -23.4 -25.6 4
vertex -23.4 -26.9 4
vertex -33.6 -25.6 4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33.6 -25.6 4
vertex -23.4 -25.6 19.6
vertex -23.4 -25.6 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -23.4 -25.6 4
vertex -23.4 -26.9 19.6
vertex -23.4 -26.9 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -23.4 -25.6 19.6
vertex -23.4 -26.9 19.6
vertex -23.4 -25.6 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -30.1 13.2
vertex -33.6 -26.9 13.2
vertex -33.6 -30.1 4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -23.4 -30.1 4
vertex -33.6 -30.1 13.2
vertex -33.6 -30.1 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -30.1 4
vertex -33.6 -26.9 13.2
vertex -33.6 -26.9 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -33.6 -26.9 4
vertex -23.4 -30.1 4
vertex -33.6 -30.1 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -33.6 -30.1 13.2
vertex -23.4 -26.9 13.2
vertex -33.6 -26.9 13.2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -23.4 -30.1 13.2
vertex -33.6 -30.1 13.2
vertex -23.4 -30.1 4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -23.4 -30.1 13.2
vertex -23.4 -26.9 13.2
vertex -33.6 -30.1 13.2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33.6 -26.9 13.2
vertex -23.4 -26.9 13.2
vertex -33.6 -26.9 4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -23.4 -26.9 4
vertex -23.4 -30.1 4
vertex -33.6 -26.9 4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33.6 -26.9 4
vertex -23.4 -26.9 13.2
vertex -23.4 -26.9 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -23.4 -26.9 4
vertex -23.4 -30.1 13.2
vertex -23.4 -30.1 4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -23.4 -26.9 13.2
vertex -23.4 -30.1 13.2
vertex -23.4 -26.9 4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -31.5 -28.7 4
vertex -31.5 -28.1 4
vertex -31.5 -28.7 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -25.5 -28.7 0
vertex -31.5 -28.7 4
vertex -31.5 -28.7 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -31.5 -28.7 0
vertex -31.5 -28.1 4
vertex -31.5 -28.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31.5 -28.1 0
vertex -25.5 -28.7 0
vertex -31.5 -28.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31.5 -28.7 4
vertex -25.5 -28.1 4
vertex -31.5 -28.1 4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -25.5 -28.7 4
vertex -31.5 -28.7 4
vertex -25.5 -28.7 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -25.5 -28.7 4
vertex -25.5 -28.1 4
vertex -31.5 -28.7 4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -31.5 -28.1 4
vertex -25.5 -28.1 4
vertex -31.5 -28.1 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -25.5 -28.1 0
vertex -25.5 -28.7 0
vertex -31.5 -28.1 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -31.5 -28.1 0
vertex -25.5 -28.1 4
vertex -25.5 -28.1 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -25.5 -28.1 0
vertex -25.5 -28.7 4
vertex -25.5 -28.7 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -25.5 -28.1 4
vertex -25.5 -28.7 4
vertex -25.5 -28.1 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 25 -66.7 18
vertex 25 -63.6 18
vertex 25 -66.7 2.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 38.2 -66.7 2.6
vertex 25 -66.7 18
vertex 25 -66.7 2.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 25 -66.7 2.6
vertex 25 -63.6 18
vertex 25 -63.6 2.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 25 -63.6 2.6
vertex 38.2 -66.7 2.6
vertex 25 -66.7 2.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 25 -66.7 18
vertex 38.2 -63.6 18
vertex 25 -63.6 18
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 38.2 -66.7 18
vertex 25 -66.7 18
vertex 38.2 -66.7 2.6
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 38.2 -66.7 18
vertex 38.2 -63.6 18
vertex 25 -66.7 18
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 25 -63.6 18
vertex 38.2 -63.6 18
vertex 25 -63.6 2.6
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 38.2 -63.6 2.6
vertex 38.2 -66.7 2.6
vertex 25 -63.6 2.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 25 -63.6 2.6
vertex 38.2 -63.6 18
vertex 38.2 -63.6 2.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 38.2 -63.6 2.6
vertex 38.2 -66.7 18
vertex 38.2 -66.7 2.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 38.2 -63.6 18
vertex 38.2 -66.7 18
vertex 38.2 -63.6 2.6
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 27.6 -74.4 6.4
vertex 27.6 -67.6 6.4
vertex 27.6 -74.4 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 40.6 -74.4 0
vertex 27.6 -74.4 6.4
vertex 27.6 -74.4 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 27.6 -74.4 0
vertex 27.6 -67.6 6.4
vertex 27.6 -67.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 27.6 -67.6 0
vertex 40.6 -74.4 0
vertex 27.6 -74.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 27.6 -74.4 6.4
vertex 40.6 -67.6 6.4
vertex 27.6 -67.6 6.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 40.6 -74.4 6.4
vertex 27.6 -74.4 6.4
vertex 40.6 -74.4 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 40.6 -74.4 6.4
vertex 40.6 -67.6 6.4
vertex 27.6 -74.4 6.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 27.6 -67.6 6.4
vertex 40.6 -67.6 6.4
vertex 27.6 -67.6 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 40.6 -67.6 0
vertex 40.6 -74.4 0
vertex 27.6 -67.6 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 27.6 -67.6 0
vertex 40.6 -67.6 6.4
vertex 40.6 -67.6 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 40.6 -67.6 0
vertex 40.6 -74.4 6.4
vertex 40.6 -74.4 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 40.6 -67.6 6.4
vertex 40.6 -74.4 6.4
vertex 40.6 -67.6 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 30.3 -72.4 11.4
vertex 30.3 -69.6 11.4
vertex 30.3 -72.4 6.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 33.3 -72.4 6.4
vertex 30.3 -72.4 11.4
vertex 30.3 -72.4 6.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 30.3 -72.4 6.4
vertex 30.3 -69.6 11.4
vertex 30.3 -69.6 6.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 30.3 -69.6 6.4
vertex 33.3 -72.4 6.4
vertex 30.3 -72.4 6.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 30.3 -72.4 11.4
vertex 33.3 -69.6 11.4
vertex 30.3 -69.6 11.4
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 33.3 -72.4 11.4
vertex 30.3 -72.4 11.4
vertex 33.3 -72.4 6.4
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 33.3 -72.4 11.4
vertex 33.3 -69.6 11.4
vertex 30.3 -72.4 11.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 30.3 -69.6 11.4
vertex 33.3 -69.6 11.4
vertex 30.3 -69.6 6.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 33.3 -69.6 6.4
vertex 33.3 -72.4 6.4
vertex 30.3 -69.6 6.4
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 30.3 -69.6 6.4
vertex 33.3 -69.6 11.4
vertex 33.3 -69.6 6.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 33.3 -69.6 6.4
vertex 33.3 -72.4 11.4
vertex 33.3 -72.4 6.4
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 33.3 -69.6 11.4
vertex 33.3 -72.4 11.4
vertex 33.3 -69.6 6.4
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 49.6 -22.8 0.3
vertex 45.6 -22.8 0.3
vertex 49.1 -20.8 0.3
endloop
endfacet
facet normal 0.97 0.24 0
outer loop
vertex 49.6 -22.8 0.3
vertex 49.1 -20.8 0.3
vertex 49.6 -22.8 11.8
endloop
endfacet
facet normal 0.97 0.24 0
outer loop
vertex 49.6 -22.8 11.8
vertex 49.1 -20.8 0.3
vertex 49.1 -20.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 49.6 -22.8 11.8
vertex 49.1 -20.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 49.1 -20.8 0.3
vertex 45.6 -22.8 0.3
vertex 47.6 -19.3 0.3
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 49.1 -20.8 0.3
vertex 47.6 -19.3 0.3
vertex 49.1 -20.8 11.8
endloop
endfacet
facet normal 0.71 0.71 0
outer loop
vertex 49.1 -20.8 11.8
vertex 47.6 -19.3 0.3
vertex 47.6 -19.3 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 49.1 -20.8 11.8
vertex 47.6 -19.3 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 47.6 -19.3 0.3
vertex 45.6 -22.8 0.3
vertex 45.6 -18.8 0.3
endloop
endfacet
facet normal 0.24 0.97 0
outer loop
vertex 47.6 -19.3 0.3
vertex 45.6 -18.8 0.3
vertex 47.6 -19.3 11.8
endloop
endfacet
facet normal 0.24 0.97 0
outer loop
vertex 47.6 -19.3 11.8
vertex 45.6 -18.8 0.3
vertex 45.6 -18.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.6 -19.3 11.8
vertex 45.6 -18.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.6 -18.8 0.3
vertex 45.6 -22.8 0.3
vertex 43.6 -19.3 0.3
endloop
endfacet
facet normal -0.24 0.97 0
outer loop
vertex 45.6 -18.8 0.3
vertex 43.6 -19.3 0.3
vertex 45.6 -18.8 11.8
endloop
endfacet
facet normal -0.24 0.97 0
outer loop
vertex 45.6 -18.8 11.8
vertex 43.6 -19.3 0.3
vertex 43.6 -19.3 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 45.6 -18.8 11.8
vertex 43.6 -19.3 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 43.6 -19.3 0.3
vertex 45.6 -22.8 0.3
vertex 42.1 -20.8 0.3
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 43.6 -19.3 0.3
vertex 42.1 -20.8 0.3
vertex 43.6 -19.3 11.8
endloop
endfacet
facet normal -0.71 0.71 0
outer loop
vertex 43.6 -19.3 11.8
vertex 42.1 -20.8 0.3
vertex 42.1 -20.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 43.6 -19.3 11.8
vertex 42.1 -20.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 42.1 -20.8 0.3
vertex 45.6 -22.8 0.3
vertex 41.6 -22.8 0.3
endloop
endfacet
facet normal -0.97 0.24 0
outer loop
vertex 42.1 -20.8 0.3
vertex 41.6 -22.8 0.3
vertex 42.1 -20.8 11.8
endloop
endfacet
facet normal -0.97 0.24 0
outer loop
vertex 42.1 -20.8 11.8
vertex 41.6 -22.8 0.3
vertex 41.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 42.1 -20.8 11.8
vertex 41.6 -22.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 41.6 -22.8 0.3
vertex 45.6 -22.8 0.3
vertex 42.1 -24.8 0.3
endloop
endfacet
facet normal -0.97 -0.24 0
outer loop
vertex 41.6 -22.8 0.3
vertex 42.1 -24.8 0.3
vertex 41.6 -22.8 11.8
endloop
endfacet
facet normal -0.97 -0.24 0
outer loop
vertex 41.6 -22.8 11.8
vertex 42.1 -24.8 0.3
vertex 42.1 -24.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 41.6 -22.8 11.8
vertex 42.1 -24.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 42.1 -24.8 0.3
vertex 45.6 -22.8 0.3
vertex 43.6 -26.3 0.3
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 42.1 -24.8 0.3
vertex 43.6 -26.3 0.3
vertex 42.1 -24.8 11.8
endloop
endfacet
facet normal -0.71 -0.71 0
outer loop
vertex 42.1 -24.8 11.8
vertex 43.6 -26.3 0.3
vertex 43.6 -26.3 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 42.1 -24.8 11.8
vertex 43.6 -26.3 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 43.6 -26.3 0.3
vertex 45.6 -22.8 0.3
vertex 45.6 -26.8 0.3
endloop
endfacet
facet normal -0.24 -0.97 0
outer loop
vertex 43.6 -26.3 0.3
vertex 45.6 -26.8 0.3
vertex 43.6 -26.3 11.8
endloop
endfacet
facet normal -0.24 -0.97 0
outer loop
vertex 43.6 -26.3 11.8
vertex 45.6 -26.8 0.3
vertex 45.6 -26.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 43.6 -26.3 11.8
vertex 45.6 -26.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 45.6 -26.8 0.3
vertex 45.6 -22.8 0.3
vertex 47.6 -26.3 0.3
endloop
endfacet
facet normal 0.24 -0.97 0
outer loop
vertex 45.6 -26.8 0.3
vertex 47.6 -26.3 0.3
vertex 45.6 -26.8 11.8
endloop
endfacet
facet normal 0.24 -0.97 0
outer loop
vertex 45.6 -26.8 11.8
vertex 47.6 -26.3 0.3
vertex 47.6 -26.3 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 45.6 -26.8 11.8
vertex 47.6 -26.3 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 47.6 -26.3 0.3
vertex 45.6 -22.8 0.3
vertex 49.1 -24.8 0.3
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 47.6 -26.3 0.3
vertex 49.1 -24.8 0.3
vertex 47.6 -26.3 11.8
endloop
endfacet
facet normal 0.71 -0.71 0
outer loop
vertex 47.6 -26.3 11.8
vertex 49.1 -24.8 0.3
vertex 49.1 -24.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 47.6 -26.3 11.8
vertex 49.1 -24.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 49.1 -24.8 0.3
vertex 45.6 -22.8 0.3
vertex 49.6 -22.8 0.3
endloop
endfacet
facet normal 0.97 -0.24 0
outer loop
vertex 49.1 -24.8 0.3
vertex 49.6 -22.8 0.3
vertex 49.1 -24.8 11.8
endloop
endfacet
facet normal 0.97 -0.24 0
outer loop
vertex 49.1 -24.8 11.8
vertex 49.6 -22.8 0.3
vertex 49.6 -22.8 11.8
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 49.1 -24.8 11.8
vertex 49.6 -22.8 11.8
vertex 45.6 -22.8 11.8
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -17.9 0.1
vertex -32.4 -17.9 1.3
vertex -32.4 -16.9 0.7
endloop
endfacet
facet normal 0.01 0.51 -0.86
outer loop
vertex -32.4 -17.9 0.1
vertex -32.4 -16.9 0.7
vertex -26 -17.9 0.2
endloop
endfacet
facet normal 0.01 0.51 -0.86
outer loop
vertex -26 -17.9 0.2
vertex -32.4 -16.9 0.7
vertex -26 -16.9 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -17.9 0.2
vertex -26 -16.9 0.8
vertex -26 -17.9 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -16.9 0.7
vertex -32.4 -17.9 1.3
vertex -32.4 -16.9 1.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -32.4 -16.9 0.7
vertex -32.4 -16.9 1.9
vertex -26 -16.9 0.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -26 -16.9 0.8
vertex -32.4 -16.9 1.9
vertex -26 -16.9 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -16.9 0.8
vertex -26 -16.9 2
vertex -26 -17.9 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -16.9 1.9
vertex -32.4 -17.9 1.3
vertex -32.4 -17.9 2.6
endloop
endfacet
facet normal -0.01 0.57 0.82
outer loop
vertex -32.4 -16.9 1.9
vertex -32.4 -17.9 2.6
vertex -26 -16.9 2
endloop
endfacet
facet normal 0 0.51 0.86
outer loop
vertex -26 -16.9 2
vertex -32.4 -17.9 2.6
vertex -26 -17.9 2.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -16.9 2
vertex -26 -17.9 2.6
vertex -26 -17.9 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -17.9 2.6
vertex -32.4 -17.9 1.3
vertex -32.4 -18.9 2
endloop
endfacet
facet normal 0 -0.51 0.86
outer loop
vertex -32.4 -17.9 2.6
vertex -32.4 -18.9 2
vertex -26 -17.9 2.6
endloop
endfacet
facet normal 0 -0.51 0.86
outer loop
vertex -26 -17.9 2.6
vertex -32.4 -18.9 2
vertex -26 -18.9 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -17.9 2.6
vertex -26 -18.9 2
vertex -26 -17.9 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -18.9 2
vertex -32.4 -17.9 1.3
vertex -32.4 -18.9 0.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -32.4 -18.9 2
vertex -32.4 -18.9 0.8
vertex -26 -18.9 2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -26 -18.9 2
vertex -32.4 -18.9 0.8
vertex -26 -18.9 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -18.9 2
vertex -26 -18.9 0.8
vertex -26 -17.9 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -18.9 0.8
vertex -32.4 -17.9 1.3
vertex -32.4 -17.9 0.1
endloop
endfacet
facet normal 0 -0.57 -0.82
outer loop
vertex -32.4 -18.9 0.8
vertex -32.4 -17.9 0.1
vertex -26 -18.9 0.8
endloop
endfacet
facet normal 0.01 -0.51 -0.86
outer loop
vertex -26 -18.9 0.8
vertex -32.4 -17.9 0.1
vertex -26 -17.9 0.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -18.9 0.8
vertex -26 -17.9 0.2
vertex -26 -17.9 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -34.3 -18.2 1.5
vertex -34.3 -17.6 1.5
vertex -34.3 -18.2 1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -24.1 -18.2 1
vertex -34.3 -18.2 1.5
vertex -34.3 -18.2 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -34.3 -18.2 1
vertex -34.3 -17.6 1.5
vertex -34.3 -17.6 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.3 -17.6 1
vertex -24.1 -18.2 1
vertex -34.3 -18.2 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.3 -18.2 1.5
vertex -24.1 -17.6 1.5
vertex -34.3 -17.6 1.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -24.1 -18.2 1.5
vertex -34.3 -18.2 1.5
vertex -24.1 -18.2 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -24.1 -18.2 1.5
vertex -24.1 -17.6 1.5
vertex -34.3 -18.2 1.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34.3 -17.6 1.5
vertex -24.1 -17.6 1.5
vertex -34.3 -17.6 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -24.1 -17.6 1
vertex -24.1 -18.2 1
vertex -34.3 -17.6 1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34.3 -17.6 1
vertex -24.1 -17.6 1.5
vertex -24.1 -17.6 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -24.1 -17.6 1
vertex -24.1 -18.2 1.5
vertex -24.1 -18.2 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -24.1 -17.6 1.5
vertex -24.1 -18.2 1.5
vertex -24.1 -17.6 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -20.8 0.1
vertex -32.4 -20.8 1.3
vertex -32.4 -19.8 0.7
endloop
endfacet
facet normal 0.01 0.51 -0.86
outer loop
vertex -32.4 -20.8 0.1
vertex -32.4 -19.8 0.7
vertex -26 -20.8 0.2
endloop
endfacet
facet normal 0.01 0.51 -0.86
outer loop
vertex -26 -20.8 0.2
vertex -32.4 -19.8 0.7
vertex -26 -19.8 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -20.8 0.2
vertex -26 -19.8 0.8
vertex -26 -20.8 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -19.8 0.7
vertex -32.4 -20.8 1.3
vertex -32.4 -19.8 1.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -32.4 -19.8 0.7
vertex -32.4 -19.8 1.9
vertex -26 -19.8 0.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -26 -19.8 0.8
vertex -32.4 -19.8 1.9
vertex -26 -19.8 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -19.8 0.8
vertex -26 -19.8 2
vertex -26 -20.8 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -19.8 1.9
vertex -32.4 -20.8 1.3
vertex -32.4 -20.8 2.6
endloop
endfacet
facet normal -0.01 0.57 0.82
outer loop
vertex -32.4 -19.8 1.9
vertex -32.4 -20.8 2.6
vertex -26 -19.8 2
endloop
endfacet
facet normal 0 0.51 0.86
outer loop
vertex -26 -19.8 2
vertex -32.4 -20.8 2.6
vertex -26 -20.8 2.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -19.8 2
vertex -26 -20.8 2.6
vertex -26 -20.8 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -20.8 2.6
vertex -32.4 -20.8 1.3
vertex -32.4 -21.9 2
endloop
endfacet
facet normal 0 -0.48 0.88
outer loop
vertex -32.4 -20.8 2.6
vertex -32.4 -21.9 2
vertex -26 -20.8 2.6
endloop
endfacet
facet normal 0 -0.48 0.88
outer loop
vertex -26 -20.8 2.6
vertex -32.4 -21.9 2
vertex -26 -21.9 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -20.8 2.6
vertex -26 -21.9 2
vertex -26 -20.8 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -21.9 2
vertex -32.4 -20.8 1.3
vertex -32.4 -21.9 0.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -32.4 -21.9 2
vertex -32.4 -21.9 0.8
vertex -26 -21.9 2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -26 -21.9 2
vertex -32.4 -21.9 0.8
vertex -26 -21.9 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -21.9 2
vertex -26 -21.9 0.8
vertex -26 -20.8 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -32.4 -21.9 0.8
vertex -32.4 -20.8 1.3
vertex -32.4 -20.8 0.1
endloop
endfacet
facet normal 0 -0.54 -0.84
outer loop
vertex -32.4 -21.9 0.8
vertex -32.4 -20.8 0.1
vertex -26 -21.9 0.8
endloop
endfacet
facet normal 0.01 -0.48 -0.88
outer loop
vertex -26 -21.9 0.8
vertex -32.4 -20.8 0.1
vertex -26 -20.8 0.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -26 -21.9 0.8
vertex -26 -20.8 0.2
vertex -26 -20.8 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -34.3 -21.1 1.5
vertex -34.3 -20.6 1.5
vertex -34.3 -21.1 1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -24.1 -21.1 1
vertex -34.3 -21.1 1.5
vertex -34.3 -21.1 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -34.3 -21.1 1
vertex -34.3 -20.6 1.5
vertex -34.3 -20.6 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -34.3 -20.6 1
vertex -24.1 -21.1 1
vertex -34.3 -21.1 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -34.3 -21.1 1.5
vertex -24.1 -20.6 1.5
vertex -34.3 -20.6 1.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -24.1 -21.1 1.5
vertex -34.3 -21.1 1.5
vertex -24.1 -21.1 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -24.1 -21.1 1.5
vertex -24.1 -20.6 1.5
vertex -34.3 -21.1 1.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34.3 -20.6 1.5
vertex -24.1 -20.6 1.5
vertex -34.3 -20.6 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -24.1 -20.6 1
vertex -24.1 -21.1 1
vertex -34.3 -20.6 1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -34.3 -20.6 1
vertex -24.1 -20.6 1.5
vertex -24.1 -20.6 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -24.1 -20.6 1
vertex -24.1 -21.1 1.5
vertex -24.1 -21.1 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -24.1 -20.6 1.5
vertex -24.1 -21.1 1.5
vertex -24.1 -20.6 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.4 -32.3 0.1
vertex -39.4 -32.3 1.3
vertex -39.4 -31.3 0.7
endloop
endfacet
facet normal 0.01 0.51 -0.86
outer loop
vertex -39.4 -32.3 0.1
vertex -39.4 -31.3 0.7
vertex -32.9 -32.3 0.2
endloop
endfacet
facet normal 0.01 0.51 -0.86
outer loop
vertex -32.9 -32.3 0.2
vertex -39.4 -31.3 0.7
vertex -32.9 -31.3 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -32.9 -32.3 0.2
vertex -32.9 -31.3 0.8
vertex -32.9 -32.3 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.4 -31.3 0.7
vertex -39.4 -32.3 1.3
vertex -39.4 -31.3 1.9
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -39.4 -31.3 0.7
vertex -39.4 -31.3 1.9
vertex -32.9 -31.3 0.8
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -32.9 -31.3 0.8
vertex -39.4 -31.3 1.9
vertex -32.9 -31.3 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -32.9 -31.3 0.8
vertex -32.9 -31.3 2
vertex -32.9 -32.3 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.4 -31.3 1.9
vertex -39.4 -32.3 1.3
vertex -39.4 -32.3 2.6
endloop
endfacet
facet normal -0.01 0.57 0.82
outer loop
vertex -39.4 -31.3 1.9
vertex -39.4 -32.3 2.6
vertex -32.9 -31.3 2
endloop
endfacet
facet normal 0 0.51 0.86
outer loop
vertex -32.9 -31.3 2
vertex -39.4 -32.3 2.6
vertex -32.9 -32.3 2.6
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -32.9 -31.3 2
vertex -32.9 -32.3 2.6
vertex -32.9 -32.3 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.4 -32.3 2.6
vertex -39.4 -32.3 1.3
vertex -39.4 -33.3 2
endloop
endfacet
facet normal 0 -0.51 0.86
outer loop
vertex -39.4 -32.3 2.6
vertex -39.4 -33.3 2
vertex -32.9 -32.3 2.6
endloop
endfacet
facet normal 0 -0.51 0.86
outer loop
vertex -32.9 -32.3 2.6
vertex -39.4 -33.3 2
vertex -32.9 -33.3 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -32.9 -32.3 2.6
vertex -32.9 -33.3 2
vertex -32.9 -32.3 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.4 -33.3 2
vertex -39.4 -32.3 1.3
vertex -39.4 -33.3 0.8
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -39.4 -33.3 2
vertex -39.4 -33.3 0.8
vertex -32.9 -33.3 2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -32.9 -33.3 2
vertex -39.4 -33.3 0.8
vertex -32.9 -33.3 0.8
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -32.9 -33.3 2
vertex -32.9 -33.3 0.8
vertex -32.9 -32.3 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -39.4 -33.3 0.8
vertex -39.4 -32.3 1.3
vertex -39.4 -32.3 0.1
endloop
endfacet
facet normal 0 -0.57 -0.82
outer loop
vertex -39.4 -33.3 0.8
vertex -39.4 -32.3 0.1
vertex -32.9 -33.3 0.8
endloop
endfacet
facet normal 0.01 -0.51 -0.86
outer loop
vertex -32.9 -33.3 0.8
vertex -39.4 -32.3 0.1
vertex -32.9 -32.3 0.2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -32.9 -33.3 0.8
vertex -32.9 -32.3 0.2
vertex -32.9 -32.3 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -41.2 -32.6 1.5
vertex -41.2 -32 1.5
vertex -41.2 -32.6 1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -31 -32.6 1
vertex -41.2 -32.6 1.5
vertex -41.2 -32.6 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -41.2 -32.6 1
vertex -41.2 -32 1.5
vertex -41.2 -32 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -41.2 -32 1
vertex -31 -32.6 1
vertex -41.2 -32.6 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -41.2 -32.6 1.5
vertex -31 -32 1.5
vertex -41.2 -32 1.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -31 -32.6 1.5
vertex -41.2 -32.6 1.5
vertex -31 -32.6 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31 -32.6 1.5
vertex -31 -32 1.5
vertex -41.2 -32.6 1.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -41.2 -32 1.5
vertex -31 -32 1.5
vertex -41.2 -32 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31 -32 1
vertex -31 -32.6 1
vertex -41.2 -32 1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -41.2 -32 1
vertex -31 -32 1.5
vertex -31 -32 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -31 -32 1
vertex -31 -32.6 1.5
vertex -31 -32.6 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -31 -32 1.5
vertex -31 -32.6 1.5
vertex -31 -32 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -36.2 0
vertex -33.6 -36.2 1.3
vertex -33.6 -35 0.7
endloop
endfacet
facet normal 0 0.5 -0.86
outer loop
vertex -33.6 -36.2 0
vertex -33.6 -35 0.7
vertex -28.4 -36.2 0
endloop
endfacet
facet normal 0 0.5 -0.86
outer loop
vertex -28.4 -36.2 0
vertex -33.6 -35 0.7
vertex -28.4 -35 0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.4 -36.2 0
vertex -28.4 -35 0.7
vertex -28.4 -36.2 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -35 0.7
vertex -33.6 -36.2 1.3
vertex -33.6 -35 2
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -33.6 -35 0.7
vertex -33.6 -35 2
vertex -28.4 -35 0.7
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -28.4 -35 0.7
vertex -33.6 -35 2
vertex -28.4 -35 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.4 -35 0.7
vertex -28.4 -35 2
vertex -28.4 -36.2 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -35 2
vertex -33.6 -36.2 1.3
vertex -33.6 -36.2 2.7
endloop
endfacet
facet normal 0 0.5 0.86
outer loop
vertex -33.6 -35 2
vertex -33.6 -36.2 2.7
vertex -28.4 -35 2
endloop
endfacet
facet normal 0 0.5 0.86
outer loop
vertex -28.4 -35 2
vertex -33.6 -36.2 2.7
vertex -28.4 -36.2 2.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.4 -35 2
vertex -28.4 -36.2 2.7
vertex -28.4 -36.2 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -36.2 2.7
vertex -33.6 -36.2 1.3
vertex -33.6 -37.4 2
endloop
endfacet
facet normal 0 -0.5 0.86
outer loop
vertex -33.6 -36.2 2.7
vertex -33.6 -37.4 2
vertex -28.4 -36.2 2.7
endloop
endfacet
facet normal 0 -0.5 0.86
outer loop
vertex -28.4 -36.2 2.7
vertex -33.6 -37.4 2
vertex -28.4 -37.4 2
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.4 -36.2 2.7
vertex -28.4 -37.4 2
vertex -28.4 -36.2 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -37.4 2
vertex -33.6 -36.2 1.3
vertex -33.6 -37.4 0.7
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -33.6 -37.4 2
vertex -33.6 -37.4 0.7
vertex -28.4 -37.4 2
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -28.4 -37.4 2
vertex -33.6 -37.4 0.7
vertex -28.4 -37.4 0.7
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.4 -37.4 2
vertex -28.4 -37.4 0.7
vertex -28.4 -36.2 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -33.6 -37.4 0.7
vertex -33.6 -36.2 1.3
vertex -33.6 -36.2 0
endloop
endfacet
facet normal 0 -0.5 -0.86
outer loop
vertex -33.6 -37.4 0.7
vertex -33.6 -36.2 0
vertex -28.4 -37.4 0.7
endloop
endfacet
facet normal 0 -0.5 -0.86
outer loop
vertex -28.4 -37.4 0.7
vertex -33.6 -36.2 0
vertex -28.4 -36.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.4 -37.4 0.7
vertex -28.4 -36.2 0
vertex -28.4 -36.2 1.4
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -36.1 -36.4 1.5
vertex -36.1 -36 1.5
vertex -36.1 -36.4 1
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -25.9 -36.4 1
vertex -36.1 -36.4 1.5
vertex -36.1 -36.4 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -36.1 -36.4 1
vertex -36.1 -36 1.5
vertex -36.1 -36 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -36.1 -36 1
vertex -25.9 -36.4 1
vertex -36.1 -36.4 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -36.1 -36.4 1.5
vertex -25.9 -36 1.5
vertex -36.1 -36 1.5
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -25.9 -36.4 1.5
vertex -36.1 -36.4 1.5
vertex -25.9 -36.4 1
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -25.9 -36.4 1.5
vertex -25.9 -36 1.5
vertex -36.1 -36.4 1.5
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -36.1 -36 1.5
vertex -25.9 -36 1.5
vertex -36.1 -36 1
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -25.9 -36 1
vertex -25.9 -36.4 1
vertex -36.1 -36 1
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -36.1 -36 1
vertex -25.9 -36 1.5
vertex -25.9 -36 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -25.9 -36 1
vertex -25.9 -36.4 1.5
vertex -25.9 -36.4 1
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -25.9 -36 1.5
vertex -25.9 -36.4 1.5
vertex -25.9 -36 1
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 29.2 -56.5 16.6
vertex 29.2 -51.5 16.6
vertex 29.2 -56.5 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 31.6 -56.5 0
vertex 29.2 -56.5 16.6
vertex 29.2 -56.5 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex 29.2 -56.5 0
vertex 29.2 -51.5 16.6
vertex 29.2 -51.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 29.2 -51.5 0
vertex 31.6 -56.5 0
vertex 29.2 -56.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 29.2 -56.5 16.6
vertex 31.6 -51.5 16.6
vertex 29.2 -51.5 16.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex 31.6 -56.5 16.6
vertex 29.2 -56.5 16.6
vertex 31.6 -56.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex 31.6 -56.5 16.6
vertex 31.6 -51.5 16.6
vertex 29.2 -56.5 16.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 29.2 -51.5 16.6
vertex 31.6 -51.5 16.6
vertex 29.2 -51.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex 31.6 -51.5 0
vertex 31.6 -56.5 0
vertex 29.2 -51.5 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex 29.2 -51.5 0
vertex 31.6 -51.5 16.6
vertex 31.6 -51.5 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 31.6 -51.5 0
vertex 31.6 -56.5 16.6
vertex 31.6 -56.5 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex 31.6 -51.5 16.6
vertex 31.6 -56.5 16.6
vertex 31.6 -51.5 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -31.4 -56.5 16.6
vertex -31.4 -51.5 16.6
vertex -31.4 -56.5 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -28.8 -56.5 0
vertex -31.4 -56.5 16.6
vertex -31.4 -56.5 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -31.4 -56.5 0
vertex -31.4 -51.5 16.6
vertex -31.4 -51.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -31.4 -51.5 0
vertex -28.8 -56.5 0
vertex -31.4 -56.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -31.4 -56.5 16.6
vertex -28.8 -51.5 16.6
vertex -31.4 -51.5 16.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -28.8 -56.5 16.6
vertex -31.4 -56.5 16.6
vertex -28.8 -56.5 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -28.8 -56.5 16.6
vertex -28.8 -51.5 16.6
vertex -31.4 -56.5 16.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -31.4 -51.5 16.6
vertex -28.8 -51.5 16.6
vertex -31.4 -51.5 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -28.8 -51.5 0
vertex -28.8 -56.5 0
vertex -31.4 -51.5 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -31.4 -51.5 0
vertex -28.8 -51.5 16.6
vertex -28.8 -51.5 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.8 -51.5 0
vertex -28.8 -56.5 16.6
vertex -28.8 -56.5 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -28.8 -51.5 16.6
vertex -28.8 -56.5 16.6
vertex -28.8 -51.5 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -21.9 -38.2 16.6
vertex -21.9 -33.2 16.6
vertex -21.9 -38.2 0
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -19.4 -38.2 0
vertex -21.9 -38.2 16.6
vertex -21.9 -38.2 0
endloop
endfacet
facet normal -1 0 0
outer loop
vertex -21.9 -38.2 0
vertex -21.9 -33.2 16.6
vertex -21.9 -33.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -21.9 -33.2 0
vertex -19.4 -38.2 0
vertex -21.9 -38.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -21.9 -38.2 16.6
vertex -19.4 -33.2 16.6
vertex -21.9 -33.2 16.6
endloop
endfacet
facet normal 0 -1 0
outer loop
vertex -19.4 -38.2 16.6
vertex -21.9 -38.2 16.6
vertex -19.4 -38.2 0
endloop
endfacet
facet normal 0 0 1
outer loop
vertex -19.4 -38.2 16.6
vertex -19.4 -33.2 16.6
vertex -21.9 -38.2 16.6
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -21.9 -33.2 16.6
vertex -19.4 -33.2 16.6
vertex -21.9 -33.2 0
endloop
endfacet
facet normal 0 0 -1
outer loop
vertex -19.4 -33.2 0
vertex -19.4 -38.2 0
vertex -21.9 -33.2 0
endloop
endfacet
facet normal 0 1 0
outer loop
vertex -21.9 -33.2 0
vertex -19.4 -33.2 16.6
vertex -19.4 -33.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -19.4 -33.2 0
vertex -19.4 -38.2 16.6
vertex -19.4 -38.2 0
endloop
endfacet
facet normal 1 0 0
outer loop
vertex -19.4 -33.2 16.6
vertex -19.4 -38.2 16.6
vertex -19.4 -33.2 0
endloop
endfacet
endsolid Butterfly_and_Fire
```

- [Butterfly_and_Fire.stl](3D_files/Butterfly_and_Fire.stl): the complete robot. Click it to open the 3D viewer.
- [Butterfly_and_Fire.glb](3D_files/Butterfly_and_Fire.glb): the same model with colours, for Blender or Windows 3D Viewer.

| All around | From above |
|:---:|:---:|
| <img src="images/robot_spin.gif" alt="Turning view of the robot" width="400"> | <img src="images/robot_top.png" alt="Robot seen from above" width="400"> |

<p align="center">
  <img src="images/robot_exploded.png" alt="All parts of the robot, pulled apart" width="80%">
</p>

## Order the board

| Top | Bottom |
|:---:|:---:|
| <img src="PCB/board_top.png" alt="Top side of the board" width="400"> | <img src="PCB/board_bottom.png" alt="Bottom side of the board" width="400"> |

Send [butterfly_and_fire_gerber.zip](PCB/butterfly_and_fire_gerber.zip) to the factory and choose:

| Setting | Value |
|---|---|
| Layers | 2 |
| Size | 99.8 × 99.7 mm, with both sensor arms |
| Thickness | 1.6 mm |
| Colour | black, white print |
| Finish | HASL, normal or lead-free, both are fine |

You need only this one zip. It holds the main board and both [sensor arms](#sensor-arms), joined by small bridges that you snap off later. If the factory asks, it is one finished panel with three pieces ("panel by customer").

Before you order, print [print_check_1to1.pdf](PCB/print_check_1to1.pdf) at 100 % and lay your parts on it.

- [Schematic](PCB/schematic.pdf) and [all connections, pin by pin](PCB/connections.md)
- KiCad files: [board](PCB/butterfly_and_fire.kicad_pcb), [schematic](PCB/butterfly_and_fire.kicad_sch)

**Mounting holes:** the four corner holes are for M3 screws, to hold a stand or a cover. The four holes around the fan opening are for the M3 screws of the fan. The small holes are M2, for the motor brackets and the sensor arms.

## Parts

**Modules and motors**

| How many | Part |
|:---:|---|
| 1 | Arduino Nano |
| 1 | QTR-8A line sensor |
| 1 | TB6612FNG motor driver module |
| 1 | MP2315 DC-DC step-down module, set to 5 V. It feeds the electronics and the fan |
| 1 | Bluetooth module for 3.3 to 5 V, with the pins VCC, GND, TXD, RXD |
| 2 | Pololu 30:1 Micro Metal Gearmotor HP 6V, with bracket |
| 1 | Coreless motor 1020, 3 V, 1 mm shaft, for the fan |
| 1 | Tattu LiPo battery, 2S, 7.4 V, 4.44 Wh (600 mAh) |
| 2 | Side sensor, left and right (optional) |
| 14 | Screws: 4 × M3 × 10 countersunk for the fan, 4 × M2 for the motor brackets, 6 × M2 with nuts for the sensor arms |

**Parts to solder on the board**

All parts have legs, so you can solder them by hand.

| On the board | How many | Part | Which way round | LCSC |
|---|:---:|---|---|---|
| R3 10k | 1 | Resistor 10 kΩ, 1/4 W | either way | |
| D1 1N5819 | 1 | Diode 1N5819, DO-41 | ring on the diode to the thick white line | [C2474](https://www.lcsc.com/product-detail/C2474.html) |
| ON / OFF | 1 | Slide switch SS-12D10, pins 4.7 mm apart | either way | [C319012](https://www.lcsc.com/product-detail/C319012.html) |
| C1 470u 16V | 1 | Capacitor 470 µF, 16 V, 8 mm wide | long leg to the + | [C432444](https://www.lcsc.com/product-detail/C432444.html) |
| Q2 IRLZ44N | 1 | IRLZ44N, TO-220 | metal back to the double line | [C38774](https://www.lcsc.com/product-detail/C38774.html) |
| NANO | 2 | Socket strip, 15 pins | Nano: USB to the side marked USB | |
| DRIVER | 2 | Socket strip, 8 pins | driver: pin PWMA to the square pad | |
| All other plugs | 1 | Pin strip, 40 pins, 2.54 mm | break it into 11 + 4 + 4 + 3 + 3 + 2 + 2 + 2 + 2 | |

If a module has pins, solder a socket strip in its place.

## Soldering

**First snap off the two sensor arms**, the outer one first. Bend the arm up and down until its two bridges break, or cut the bridges with side cutters. Then smooth the edges with a file.

Start with the low parts, then every part lies flat while you solder it.

1. **R3 and D1.** Push them flat onto the board and cut the legs after soldering.
2. **Sockets** for the Nano and the driver, then all **plugs**.
3. **Switch** and **C1**.
4. **Q2** (IRLZ44N) last, with its metal back to the double line.

- The metal back of Q2 carries current. It must not touch any other metal.
- GND pads take longer to get hot. Hold the iron on them for a few seconds more.

## First power-on

Do this once with a multimeter. Leave everything unplugged at first: Nano, driver, sensors, Bluetooth, DC-DC module, motors and fan.

1. Without the battery, look for shorts with the multimeter: between **+** and **-** of the BATTERY plug, and on the plug DC-DC 5V between **VM** and **GND** and between **VCC** and **GND**. There must be no short. The board has no fuse, so do not skip this step.
2. Put the switch on **OFF** and plug in the battery: plus to the big **+**, minus to the big **-**. VM must show 0 V.
3. Switch **ON** (slider to the left). VM must show the battery voltage, 7.4 to 8.4 V.
4. Switch OFF, put the DC-DC module on **DC-DC 5V**, switch ON. Measure between VCC and GND and turn the small screw on the module until you read **5.0 V**.
5. Switch OFF. Plug in the Nano, the driver and everything else, but **not the fan**. Now [upload the code](#upload-the-code).
6. Switch OFF and plug in the fan. Hold the robot up, because the wheels start by themselves after 4 seconds. Switch ON and send `1`. The fan speeds up in about 1.5 seconds. Measure between **+** and **-** of the FAN plug while it runs: it must be about **3 V**.

**Never plug in the Nano before the module is set to 5.0 V.** A new module can give much more voltage.

**Never plug in the fan before this code is on the Nano.** The fan motor is for 3 V, but it runs from the 5 V module. Only the code keeps it at about 3 V.

**Look at + and - every time you plug in the battery.** The board has no fuse and no protection against a battery that is plugged in the wrong way round. A mistake can destroy the motor driver and the DC-DC module, and a short can set the battery on fire.

## 3D printed parts

<p align="center">
  <img src="images/parts.png" alt="The 3D printed parts" width="80%">
</p>

| File | Size (mm) | What it is |
|---|---|---|
| [laardugui.stl](3D_files/parts/laardugui.stl) | Ø17 × 40 | Wheel, print two. A 3 mm silicone tyre goes over it |
| [Holhivch.stl](3D_files/parts/Holhivch.stl) | Ø10 × 9 | Bearing sleeve |
| [impeller_fan.stl](3D_files/parts/impeller_fan.stl) | Ø34 × 9 | Fan wheel |
| [impeller_base_1.stl](3D_files/parts/impeller_base_1.stl) | 53.8 × 53.8 × 14.2 | Fan holder, print it upside down |
| [impeller_base_2.stl](3D_files/parts/impeller_base_2.stl) | Ø19.7 × 9.5 | Sleeve for the fan motor |
| [suction_base.stl](3D_files/parts/suction_base.stl) | 44 × 50.5 × 2 | Suction plate under the board |
| [sensor_arm.stl](3D_files/parts/sensor_arm.stl) | 98 × 7 × 3 | Sensor arm, only if you want printed arms: print two |

The fan holder and the suction plate need no supports. In the pictures the parts are dark red with gold details. To change a size, use the files in [3D_files/source](3D_files/source).

## Sensor arms

<p align="center">
  <img src="images/sensor_arms.png" alt="The two sensor arms between the main board and the line sensor" width="80%">
</p>

Both arms come with the main board, you only snap them off. You also need six M2 screws and six M2 nuts. The screws are 6 mm long for these arms and 8 mm for printed ones.

1. Lay the arms on the main board, with the ten holes to the front, and hold each one with two screws.
2. Screw the QTR-8A under the arms, with the sensors down. The usual place is the second hole from the front.
3. Use the same hole on both arms. Each hole moves the sensor by 5 mm.

<p align="center">
  <img src="PCB/sensor_arm/sensor_arm.png" alt="Sizes of the sensor arm" width="90%">
</p>

To order spare arms, send [sensor_arm_gerber.zip](PCB/sensor_arm/sensor_arm_gerber.zip) with the same settings.

## Suction fan

| How it goes together | From below |
|:---:|:---:|
| <img src="images/fan_mount.png" alt="Fan motor, sleeve, holder, fan wheel, board, suction plate and four screws" width="380"> | <img src="images/robot_under.png" alt="The suction plate under the board" width="480"> |

The fan pulls the air out from under the robot and presses it onto the track. Four **M3 × 10 countersunk** screws hold it:

1. Hold the suction plate under the board, flat side to the board and pointed side to the front.
2. Put the fan holder on top, with its two hooks to the rear.
3. Turn the four screws in from below. They cut their own thread, so do not turn them too tight.
4. Turn the fan wheel by hand. It must not touch the board or the plate.

If the fan blows the wrong way, turn its plug round.

The fan has no DC-DC module of its own. The code switches it on and off 62,500 times a second, so that the 3 V motor gets about 3 V out of 5 V. Do not raise `FAN_MAX` in the code.

## Upload the code

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. In the Library Manager, install **QTRSensors** by Pololu.
3. Open [LineFollower.ino](LineFollower/LineFollower.ino).
4. Choose the board **Arduino Nano** and your port. If the upload fails, try the processor **ATmega328P (Old Bootloader)**.
5. **Unplug the Bluetooth module**, upload, then plug it in again. It uses the same pins as USB.

## Drive

The robot follows a **white line on a black track**.

1. Put the line sensor over the line and switch the robot ON.
2. The LED on the Nano is on for 4 seconds. In that time, move the sensor left and right over the line, so that every sensor sees white and black.
3. When the LED goes off, the robot **drives off by itself**. Send `r` to stop it.
4. The fan is always off after you switch the robot on. Send `1` to start it. The battery must be ON for this, USB alone is too weak for the fan.

If a motor turns the wrong way, turn its plug round.

Send single letters at **9600 baud**, over Bluetooth or USB:

| Letter | What it does |
|:---:|---|
| `s` | Start. The fan goes back to its last speed |
| `r` | Stop, the fan too |
| `1` / `0` | Fan on with full speed / fan off |
| `p` `i` `D` | Choose Kp, Ki or Kd |
| `h` | Choose base speed and max speed |
| `c` | Choose min speed |
| `o` | Choose the fan speed |
| `u` / `d` | Raise / lower the chosen value by one step |
| `l` | Preset: base 110, max 120, min -100 |
| `m` | Preset: base 140, max 150, min -100 |
| `x` / `k` | Start / stop printing the line error |
| `b` | Print the two side sensors |

| Value | Start value | One step |
|---|:---:|:---:|
| Kp | 0.15 | 0.03 |
| Ki | 0 | 0.0001 |
| Kd | 2.25 | 0.2 |
| Base / max speed | 90 / 200 | 5 |
| Min speed | 0 | 5 |
| Fan speed | 0 (highest 255) | 5 |

**Tuning:** raise Kp until the robot starts to wobble, then go back one step. Raise Kd to calm the wobble after curves. Leave Ki at 0. Write good values into the sketch, because they are lost when you switch off.
