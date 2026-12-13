# 07 - Constant Fan

## Project Files

- [Arduino Source Code](./07_ConstantFan.ino)
- [Project Photo](./07_ConstantFan.jpeg)

![Constant Fan Project](./07_ConstantFan.jpeg)

## Materials Used

- UNO R3
- Breadboard
- 1 × 1kΩ resistor
- 1 × diode
- 1 × transistor
- Fan blade
- 3–6V DC motor
- Jumper wires

## Introduction

Coming into this, I am pretty interested. I see this project a lot on my algorithm. I am curious to work with a diode, transistor, and motor. I am keeping my resistors organized as my projects grow. I think this project will be an interesting puzzle to practice with.

## New Components

So my new components that I haven't seen yet are the transistor and the diode.

- **Transistor:** Acts as a switch to control the flow of electricity.
- **Diode:** Allows electricity to flow in one direction while blocking it in the other. In this circuit, it helps protect the components when the motor is turned off.

## New Terms

- **Inductive load:** Stores energy in a magnetic field.
- **Flyback voltage:** A voltage spike produced when current through an inductive load is interrupted.
- **Flyback diode:** A diode that provides a safe path for the motor's remaining current when it is switched off.

## Building the Circuit

### First Steps

- I gathered my supplies, then connected the GND pin to my negative rail.
- Next, I got my transistor and placed it in E8, E9, and E10. Each leg needs its own numbered breadboard connection group.
- The transistor has three pins called the base, collector, and emitter. I positioned the flat side facing me.

### Second Steps

- Take the 1kΩ resistor and place one end in A15 and the other in A9. A9 is connected to the transistor's base leg.
- Take a jumper wire from pin 9 on the UNO R3 to B15.

### Third Step

- Take a jumper wire from the negative rail to D10 to ground the emitter.

### Fourth Steps

- Connect the black motor wire to D8, which connects to the collector at E8.
- Connect the red motor wire to the positive side of the rail.

### Fifth Steps

- The diode has a tiny gray stripe on one side. That is the cathode, and it will go into the positive side of the rail.
- The anode will go into C8.

### Last Step

Getting the fan blade on proved to be a challenge. I was trying to connect it from the wrong end. To solve the bug, I turned the motor around.

## Bugs and Troubleshooting

### Bug 1: Fan Not Working

The fan was not working because the positive side of the rail had no connection. I used the 5V pin and a jumper wire to connect it to the positive rail to supply power.

The fan is working! Now I am learning from the code about the settings I can set the fan to and its power limitations.

### Bug 2: Arduino IDE and Uploading Source Code

I wanted to make the fan work continuously, but I was working out a bug in the Arduino IDE. My UNO R3 wouldn't accept my new source code, and my computer wasn't recognizing my UNO R3. I thought this might be a nice stopping point for the day.

I tried completely unplugging the R3 from the USB, removing all the attached pins, and pressing reset. Still no luck. I needed to look further into the error code.

The fan worked, but it stopped temporarily because that was what I had programmed it to do in the first code I uploaded to the R3.

### Solution

I fixed the issue by disconnecting the motor, recompiling and uploading the code onto the R3, and then reconnecting the motor.

## Final Results

I now have the option in my code to make the fan run constantly or have small breaks.

---

**Technical note:** The breadboard positions above describe my build. Transistor pinouts can vary, so verify the exact component's datasheet before reproducing the circuit. The motor's current requirements, including startup and stall current, must be within the power supply and transistor ratings. A suitable external motor supply with a shared ground may be needed. The exact cause of the upload issue was not confirmed.
