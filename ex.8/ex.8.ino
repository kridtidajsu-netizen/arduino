void setup() {
  Serial.begin(115200);
  int count = 1;

  while (count <= 20) {
    Serial.println(count);
    count++;
  }
}

void loop() {
}
