
// Project 04 - Fun Time Party
// Arduino UNO R3

const int leds[] = {8, 9, 10, 11, 12, 13};
const int numLEDs = 6;

void setup() {
    // Configure all six LEDs as outputs
    for (int i = 0; i < numLEDs; i++) {
        pinMode(leds[i], OUTPUT);
    }
}

void loop() {
    // Random flashing
    for (int j = 0; j < 20; j++) {
        int selected = random(numLEDs);

        digitalWrite(leds[selected], HIGH);
        delay(280);
        digitalWrite(leds[selected], LOW);
    }
}
