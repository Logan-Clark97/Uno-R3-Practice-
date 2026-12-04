
// Project 04 - Fun Time Party
// Arduino UNO R3

const int leds[] = {11, 10, 9, 6, 5, 3};
const int numLEDs = 6;

void setup() {
    // Configure all six LEDs as outputs
    for (int i = 0; i < numLEDs; i++) {
        pinMode(leds[i], OUTPUT);
    }
}

void loop() {
    // Randomly select an LED
    int selected = random(numLEDs);

    // Turn the selected LED on
    digitalWrite(leds[selected], HIGH);
    delay(250);

    // Turn the selected LED off
    digitalWrite(leds[selected], LOW);
    delay(50);
}

