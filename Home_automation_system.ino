int relayPin = 7;
int ledPin = 8;

void setup() {
  pinMode(relayPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // ON state
  digitalWrite(relayPin, HIGH);
  digitalWrite(ledPin, HIGH);
  delay(3000);

  // OFF state
  digitalWrite(relayPin, LOW);
  digitalWrite(ledPin, LOW);
  delay(3000);
}