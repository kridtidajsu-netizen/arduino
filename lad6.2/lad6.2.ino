int idr = 36;
int bt = 17;
void setup() {
  Serial.begin(115200);
  pinMode(idr, INPUT);
  pinMode(bt, OUTPUT);

}

void loop() {
  //int adc = readLDR();
  int adc = map(readLDR(),130,900,0,1000);
  Serial.println(adc);
  delay(500);

}

int readLDR(void){
  int adc = analogRead(idr);
  return adc;
  //return analogRead(idr);
}