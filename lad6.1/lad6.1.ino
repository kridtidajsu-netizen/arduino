int idr = 36;

void setup() {
  Serial.begin(115200);
  pinMode(idr, INPUT);

}

void loop() {
  int adc = readLDR();
  Serial.println(adc);
  delay(500);

}

int readLDR(void){
  int adc = analogRead(idr);
  return adc;
  //return analogRead(idr);
}