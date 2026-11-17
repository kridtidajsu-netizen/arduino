const int BT = 17;
const int WIFI = 2;
const int NTP = 15;
const int IOT = 12;
void setup() {
  Serial.begin(115200);
  pinMode(BT, OUTPUT);
  pinMode(WIFI, OUTPUT);
  pinMode(NTP, OUTPUT);
  pinMode(IOT, OUTPUT);
}
void loop() {

  digitalWrite(BT, OUTPUT);
  delay(1000);
  digitalWrite(WIFI, HIGH);
  delay(1000);
  digitalWrite(NTP, HIGH);
  delay(1000);
  digitalWrite(IOT, HIGH);
  delay(1000);

  digitalWrite(BT, HIGH);
  delay(1000);
  digitalWrite(WIFI, OUTPUT);
  delay(1000);
  digitalWrite(NTP, HIGH);
  delay(1000);
  digitalWrite(IOT, HIGH);
  delay(1000);

  digitalWrite(BT, HIGH);
  delay(1000);
  digitalWrite(WIFI, HIGH);
  delay(1000);
  digitalWrite(NTP, OUTPUT);
  delay(1000);
  digitalWrite(IOT, HIGH);
  delay(1000);

  digitalWrite(BT, HIGH);
  delay(1000);
  digitalWrite(WIFI, HIGH);
  delay(1000);
  digitalWrite(NTP, HIGH);
  delay(1000);
  digitalWrite(IOT, OUTPUT);
  delay(1000);
}
