int BT = 17;
int BZ =13;
void setup() {
    Serial.begin(115200);
    pinMode(BT, OUTPUT);
    int count = 1;
    while (count <= 5) {
        digitalWrite(BT, LOW);
        analogWrite(BZ, 255);
        delay(1000);

        digitalWrite(BT, HIGH);
        analogWrite(BZ, 0);
        delay(1000);
        Serial.println(count);
        count++;
    }
}

void loop() {
}
