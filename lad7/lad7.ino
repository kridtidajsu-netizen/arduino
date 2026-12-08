int bt = 17;
int WiFi = 2;
int IoT = 12;
int NTP = 15;
int idr = 36;
int buzzer = 13;
void setup() {
  Serial.begin(115200);
  pinMode(idr, INPUT);
  pinMode(bt, OUTPUT);
  pinMode(WiFi, OUTPUT);
  pinMode(IoT, OUTPUT);
  pinMode(NTP, OUTPUT);
}

void loop() {
  int adc = map(analogRead(idr), 150, 800, 0, 4);
  delay(100);

if (adc == 0){
  digitalWrite(bt, HIGH);
  digitalWrite(WiFi, HIGH);
  digitalWrite(IoT, HIGH);
  digitalWrite(NTP, HIGH);
 }else if(adc == 1){
  digitalWrite(bt, LOW);
  digitalWrite(WiFi, HIGH);
  digitalWrite(IoT, HIGH);
  digitalWrite(NTP, HIGH);
 }else if(adc == 2){
  digitalWrite(bt, LOW);
  digitalWrite(WiFi, LOW);
  digitalWrite(IoT, HIGH);
  digitalWrite(NTP, HIGH);
} else if(adc == 3){
  digitalWrite(bt, LOW);
  digitalWrite(WiFi, LOW);
  digitalWrite(IoT, HIGH);
  digitalWrite(NTP, LOW);
} else if(adc == 4){
  digitalWrite(bt, LOW);
  digitalWrite(WiFi, LOW);
  digitalWrite(IoT, LOW);
  digitalWrite(NTP, LOW);
  }
  int activeCount = (adc == 0) ? 4 : (adc == 1) ? 3 : (adc == 2) ? 2 : (adc == 3) ? 2 : 0;

  digitalWrite(bt,   adc == 0 ? HIGH : LOW);
  digitalWrite(WiFi, adc <= 1 ? HIGH : LOW);
  digitalWrite(IoT,  adc <= 3 ? HIGH : LOW);
  digitalWrite(NTP,  adc <= 2 ? HIGH : LOW);
  
  if (activeCount > 0) {
    tone(buzzer, 400 + activeCount * 250, 80); // ดวงติดมากขึ้น -> เสียงถี่/สูงขึ้น
  } else {
    noTone(buzzer);
  }

  delay(120);
}

