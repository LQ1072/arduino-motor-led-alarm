// 3-press state machine: HALF -> FULL -> OFF. Same wiring as #02.
const int BTN=3, MOTOR=10, LED=9;
enum State{OFF,HALF,FULL}; State state=OFF;
bool lastBtn=HIGH; unsigned long lastEdge=0; 
void setup(){ pinMode(BTN,INPUT_PULLUP); pinMode(MOTOR,OUTPUT); pinMode(LED,OUTPUT); analogWrite(MOTOR,0); digitalWrite(LED,LOW);} 
void loop(){
  bool r=digitalRead(BTN);
  if(r!=lastBtn) lastEdge=millis();
  if(millis()-lastEdge>25){ static bool lastStable=HIGH; if(r!=lastStable){ lastStable=r; if(r==LOW){ state=(state==OFF)?HALF:((state==HALF)?FULL:OFF); }}}
  lastBtn=r;
  int pwm=(state==OFF)?0:((state==HALF)?128:255);
  analogWrite(MOTOR,pwm);
  digitalWrite(LED,(state==OFF)?LOW:HIGH);
  delay(5);
}
