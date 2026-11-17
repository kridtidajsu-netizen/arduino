void setup() {
  Serial.begin(115200);

  for (int i = 2; i <= 20; i += 2) {
    Serial.println(i);
  }
}

void loop() {
}