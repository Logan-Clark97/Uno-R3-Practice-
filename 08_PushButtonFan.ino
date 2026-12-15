const int motorPin = 9;
const int buttonPin = 2;

int mode = 0;

void setup() {
  pinMode(motorPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  analogWrite(motorPin, 0);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    delay(50);

    if (digitalRead(buttonPin) == LOW) {
      mode++;

      if (mode == 1) {
        analogWrite(motorPin, 100); // Start
      }
      else if (mode == 2) {
        analogWrite(motorPin, 155); // Slow
      }
      else if (mode == 3) {
        analogWrite(motorPin, 250); // Faster
      }
      else {
        analogWrite(motorPin, 0);   // Stop
        mode = 0;
      }

      while (digitalRead(buttonPin) == LOW) {
        // Wait for button release
      }

      delay(50);
    }
  }
}