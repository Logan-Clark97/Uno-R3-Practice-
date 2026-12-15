# 08 - Push Button Fan Speed Controller

## Materials

- UNO R3
- Breadboard
- DC motor & fan blade
- PN2222 transistor
- Flyback diode
- 1kΩ resistor
- Push button
- Male-to-male jumper wires (7)

## Goal

I wanted to expand on my last project, and incorporate what I have learned from other previous ones. The goal here is to have a fan that changes behavior with each button press.

- First press - low
- Second press - medium
- Third press - high
- Fourth press - off

Since I am not using a secondary method of external motor power supply, I should be cautious of the bugs that may arise due to that. Since the last project was fine, I am optimistic about the power coming from the USB cable alone.

## Steps

### Step 1

I used the 5V pin to connect the positive left side of the rail. I used the GND to connect the left negative side of the rail. Then I connected the left and right negative sides of the breadboard.

### Step 2

I put the transistor on the breadboard. Now I'm connecting the transistor emitter to the negative rail.

### Step 3

I put my button on the breadboard and have connected pin 2 to the terminal 1 side. Now I am connecting the terminal 2 side to the right negative rail.

### Step 4

I am connecting pin 9 to a spot on the breadboard near the transistor to allow for me to place my resistor's last leg on the same row as my transistor's base.

### Step 5

I am connecting the cathode of my diode into the positive rail and the anode in the same row as the collector on my transistor.

### Step 6

I am taking the positive red wire of my DC motor and connecting it to the positive rail of my breadboard. The black negative wire will go to the same row as the transistor's collector.

## Bugs

Nothing is working, code seems fine, will rewire the breadboard. Black negative wire not in right place on breadboard. Pin 9 was also not connected to the resistor.

## Conclusion

I ended up changing the code a little bit because I liked the way the fan behaved better this way. The first press will start the fan at a PWM value of 100, the second press will increase it to 155, the third press will increase it to 250, and the fourth press will turn the fan off. After the fourth press, I can start the cycle over again. I also incorporated a delay and made it to where the button has to be released before it can change the behavior of the fan again.

## Source Code
[08_PushButtonFan.ino](08_PushButtonFan.ino)

## Project Photo
![Push Button Fan](08_PushButtonFan.jpeg)

