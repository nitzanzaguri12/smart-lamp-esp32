const int PIR_PIN = 27;

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
}

void loop() {
  int motion = digitalRead(PIR_PIN);
  Serial.println(motion);
  if (motion == HIGH) {
    Serial.println("motion");
  } else {
    Serial.println("no motion");
  }
  delay(200);
}
