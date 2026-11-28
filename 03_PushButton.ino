// Assign digital pins to the components
const int ledPin = 8;
const int buttonPin = 2;

void setup() {
    // Configure the LED as an output
    pinMode(ledPin, OUTPUT);

    // Configure the button as an input
    // using the internal pull-up resistor
    pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
    // Read the current state of the button
    int buttonState = digitalRead(buttonPin);

    // Check if the button is pressed
    if (buttonState == LOW) {
        digitalWrite(ledPin, HIGH); // Turn LED on
    }
    else {
        digitalWrite(ledPin, LOW);  // Turn LED off
    }
}

