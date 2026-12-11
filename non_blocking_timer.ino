
const int ledPin = LED_BUILTIN;

unsigned long previousLedTime = 0;
unsigned long previousSerialTime = 0;

const unsigned long ledInterval = 500;
const unsigned long serialInterval = 2000;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  // Task 1: Blink LED every 500 ms
  if (currentTime - previousLedTime >= ledInterval) {
    previousLedTime = currentTime;

    digitalWrite(ledPin, !digitalRead(ledPin));
  }

  // Task 2: Print status every 2 seconds
  if (currentTime - previousSerialTime >= serialInterval) {
    previousSerialTime = currentTime;

    Serial.println("System is running...");
  }
}
