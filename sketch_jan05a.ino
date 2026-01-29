void setup() {
  pinMode(18, OUTPUT);
}

void loop() {
  digitalWrite(18, HIGH);
  delay(3000);
  digitalWrite(18, LOW);
  delay(3000);
}
