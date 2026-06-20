// Variable declarations
int startValue = 5;
int ledPin = 13;

// Function to blink the LED a given number of times
void flashLED(int times) {
  int flashCount = 0;

  while (flashCount < times) {
    digitalWrite(ledPin, HIGH);
    delay(300);

    digitalWrite(ledPin, LOW);
    delay(300);

    flashCount = flashCount + 1;
  }
}

// Runs once when the Arduino starts
void setup() {

  // Set LED pin as output
  pinMode(ledPin, OUTPUT);

  // Start Serial Monitor
  Serial.begin(9600);

  // Print starting message
  Serial.println("=== Smart Countdown Starting ===");

  // Countdown from startValue to 1
  int count = startValue;

  while (count > 0) {

    // Display current count
    Serial.print("Count: ");
    Serial.println(count);

    // Blink the LED 'count' times
    flashLED(count);

    // Wait for 1 second
    delay(1000);

    // Decrease count
    count = count - 1;
  }

  // Print completion message
  Serial.println("=== Countdown Complete ===");
}

// Runs repeatedly after setup()
// Left empty because everything is done in setup()
void loop() {
}
