int bt = 17;
int Wifi = 2;
int ntp = 15;
int iot = 12;
void setup() {
  pinMode(bt, OUTPUT);
  pinMode(ntp, OUTPUT);

}

void loop() {
   btBlink();
   ntpBlink(800);


}

void btBlink(void){
   digitalWrite(bt, LOW);
   delay(500);
   digitalWrite(bt, HIGH);
   delay(500);
}

void ntpBlink(int dl){
   digitalWrite(ntp, LOW);
   delay(dl);
   digitalWrite(ntp, HIGH);
   delay(dl);
}
