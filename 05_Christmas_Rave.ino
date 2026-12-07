const int leds[] = {
  2, 3, 4, 5, 6, 7,
  8, 9, 10, 11, 12, 13,
  A0, A1, A2, A3, A4, A5
};

const int numLEDs = 18;
const int raveSpeed = 100;

void setup() {
  for (int i = 0; i < numLEDs; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }

  randomSeed(micros());
}

// Turn all LEDs off
void allOff() {
  for (int i = 0; i < numLEDs; i++) {
    digitalWrite(leds[i], LOW);
  }
}

void loop() {
  int mode = random(0, 5);
  unsigned long startTime = millis();

  while (millis() - startTime < 4000) {

    switch (mode) {

      // Random flashes
      case 0:
        allOff();
        digitalWrite(leds[random(numLEDs)], HIGH);
        delay(raveSpeed);
        break;

      // High-speed chase
      case 1:
        for (int i = 0; i < numLEDs; i++) {
          allOff();
          digitalWrite(leds[i], HIGH);
          delay(raveSpeed);
        }
        break;

      // Alternating lights
      case 2:
        for (int i = 0; i < numLEDs; i++) {
          digitalWrite(leds[i], i % 2 == 0);
        }

        delay(raveSpeed * 2);

        for (int i = 0; i < numLEDs; i++) {
          digitalWrite(leds[i], i % 2 != 0);
        }

        delay(raveSpeed * 2);
        break;

      // Double wave
      case 3:
        for (int i = 0; i < numLEDs / 2; i++) {
          allOff();
          digitalWrite(leds[i], HIGH);
          digitalWrite(leds[numLEDs - 1 - i], HIGH);
          delay(raveSpeed);
        }
        break;

      // Random bursts
      case 4:
        allOff();

        for (int i = 0; i < 6; i++) {
          digitalWrite(leds[random(numLEDs)], HIGH);
        }

        delay(raveSpeed);
        allOff();
        delay(raveSpeed);
        break;
    }
  }

  allOff();
}
