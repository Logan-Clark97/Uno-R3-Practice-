# Project 03 - Push Button Controlled LED

## Objective
Control an LED using a push button and an ELEGOO UNO R3. The LED turns on when the button is pressed and turns off when it is released.

## Components
- ELEGOO UNO R3
- Breadboard
- LED
- 330 Ω resistor
- Push button
- 5 male-to-male jumper wires

## Wiring Instructions

1. Connect the Arduino GND pin to the negative rail of the breadboard using a jumper wire.
2. Place the LED anode (long leg) in E3 and the cathode (short leg) in E5.
3. Connect one end of the 330 Ω resistor to C5 and the other end to the negative rail.
4. Connect digital pin 8 to C3 using a jumper wire.
5. Place the push button across the center gap of the breadboard. In my setup, the four legs occupy E8, E10, F8, and F10.
6. Connect digital pin 2 to D8 using a jumper wire.
7. Connect H10 to the negative rail on the same side of the breadboard using a jumper wire.
8. Connect the left and right negative rails using a jumper wire so both sides share a common ground.

**Note:** The breadboard coordinates depend on the placement of the components. 

## Source Code

[View Arduino Source Code](03_Push_Button_Controlled_LED.ino)

## Project Photo

![Push Button Controlled LED](https://github.com/Logan-Clark97/Uno-R3-Practice-/blob/main/03_PushButton.jpeg?raw=true)
