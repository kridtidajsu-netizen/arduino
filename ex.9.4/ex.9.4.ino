#define LDR_PIN 34

int lightValue = 0;

void setup() {
  Serial.begin(115200);

  while (lightValue <= 2000) {
    lightValue = analogRead(LDR_PIN);
    Serial.println(lightValue);
    delay(500);
  }

  Serial.println("Light is bright");
}

void loop() {
}