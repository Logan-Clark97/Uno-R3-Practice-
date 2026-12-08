const int leds[] = {9, 5, A5, A1};
const int buttons[] = {8, 4, A4, A0};

const int numButtons = 4;

void setup() {
  for (int i = 0; i < numButtons; i++) {
    pinMode(leds[i], OUTPUT);
    pinMode(buttons[i], INPUT_PULLUP);
  }
}

void loop() {
  for (int i = 0; i < numButtons; i++) {
    if (digitalRead(buttons[i]) == LOW) {
      digitalWrite(leds[i], HIGH);
    }
    else {
      digitalWrite(leds[i], LOW);
    }
  }
}