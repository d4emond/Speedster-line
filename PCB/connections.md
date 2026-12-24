# Butterfly and Fire: connections

Main board, revision 4, two layers, 99.8 × 81.7 mm without the sensor arms. Left and right are seen from the top, with the line sensor at the front. The **square pad** of a plug is always its pin 1.

| Name | Meaning |
|---|---|
| VM | Battery voltage after the switch, 7.4 to 8.4 V |
| VCC | 5 V |
| 3V | 3 V, only for the fan |
| GND | Minus of everything |

## Power

The battery current goes through the ON / OFF switch, then the fuse F1, then Q1. After Q1 it is called VM. VM feeds the motor driver and both DC-DC modules. Q1 keeps the robot safe if the battery is plugged in the wrong way round.

| Plug | Pin on the board | Connected to |
|---|---|---|
| **BATTERY** | + 7.4V (square pad) | ON / OFF switch |
| | - GND | GND |
| **DC-DC 5V** | square pad, no name | nothing. This is the pin EN of the module |
| | VM | IN+ of the module |
| | GND | GND of the module |
| | VCC | VO+ of the module, set to 5.0 V |
| **DC-DC 3V** | square pad, no name | nothing. This is the pin EN of the module |
| | VM | IN+ of the module |
| | GND | GND of the module |
| | 3V | VO+ of the module, set to 3.0 V |
| **FAN** | + (square pad) | 3 V |
| | - | Q2, switched by Nano D6 |

**ON / OFF switch:** slider to the **left is ON**, slider to the right is OFF. It switches the whole robot, motors and fan too.

## Motors

| Plug | Pin | Connected to |
|---|---|---|
| **Mzuun** (left motor) | 1 (square pad) | driver AO1 |
| | 2 | driver AO2 |
| **Mbaruun** (right motor) | 1 (square pad) | driver BO2 |
| | 2 | driver BO1 |

If a motor turns the wrong way, turn its plug round. The same works for the fan.

| Driver pin | Connected to | What it does |
|---|---|---|
| AIN1 | Nano D10 | Left motor speed (PWM) |
| AIN2 | Nano D7 | Left motor direction |
| BIN1 | Nano D9 | Right motor speed (PWM) |
| BIN2 | Nano D8 | Right motor direction |
| PWMA, PWMB, STBY, VCC | VCC | Always 5 V |
| VM | VM | Power for the motors |
| GND (3 pins) | GND | |

## Sensors

| QTR8 plug, name on the board of the sensor | Sensor | Connected to |
|---|---|---|
| GND (square pad) | | GND |
| VCC | | VCC |
| LEDON | | nothing, so the sensor lights are always on |
| 1 | 1 | Nano A0 |
| 2 | 2 | Nano A1 |
| 3 | 3 | Nano A2 |
| 4 | 4 | Nano A3 |
| 5 | 5 | Nano A4 |
| 6 | 6 | Nano A5 |
| 7 | 7 | Nano A6 |
| 8 | 8 | Nano A7 |

| Plug | Pin | Connected to |
|---|---|---|
| **L_SENS** (left side sensor) | D11 (square pad) | Nano D11 |
| | VCC | VCC |
| | GND | GND |
| **R_SENS** (right side sensor) | D12 (square pad) | Nano D12 |
| | VCC | VCC |
| | GND | GND |

The two side sensors are optional. Use sensors with a digital output for 5 V.

## Bluetooth

| BL plug | Pin of the Bluetooth module | Connected to |
|---|---|---|
| VCC (square pad) | VCC | VCC |
| GND | GND | GND |
| RX | TXD | Nano RX0 (D0) |
| TX | RXD | Nano TX1 (D1), through R1 and R2 |

R1 and R2 turn the 5 V signal of the Nano into 3.3 V, which is right for the module. USB uses the same two Nano pins, so **unplug the Bluetooth module when you upload the sketch**.

## Small parts

Pin 1 is the square pad. F1 and the three resistors have only round pads, they fit either way round.

| Part | Pin 1 | Pin 2 | Pin 3 |
|---|---|---|---|
| SW1, ON / OFF switch | battery + | F1 | nothing |
| F1, resettable fuse 2.5 A | SW1 | Q1 | |
| Q1, IRF4905 | GND | F1 | VM |
| C1, 470 µF 16 V | + to VM | - to GND | |
| Q2, IRLZ44N | Nano D6 | FAN - | GND |
| R3, 10 kΩ | Nano D6 | GND | |
| D1, 1N5819 | ring side to 3V | FAN - | |
| R1, 1 kΩ | Nano TX1 (D1) | BL plug TX | |
| R2, 2 kΩ | BL plug TX | GND | |

R3 keeps the fan off while the Nano starts. D1 protects Q2 from the fan motor.

## Free pins

The Nano pins D2, D3, D4, D5, D13, 3V3, REF, RST and VIN have no track. D13 is also the small LED on the Nano.

## For the factory

2 layers, 1.6 mm thick, 35 µm copper, black solder mask, white print. Smallest track 0.5 mm, smallest gap 0.2 mm, smallest hole 0.4 mm. All pin holes are plated.
