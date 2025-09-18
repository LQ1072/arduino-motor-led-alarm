// Button D3 -> GND, Motor via PN2222 on D10 (1k base), LED active-low on D9.
// LED ON when motor OFF (alarm).

const int BTN_MOTOR=3; const int MOTOR_PIN=10; const int LED_PIN=9;

void setup(){
  pinMode(BTN_MOTOR, INPUT_PULLUP);
  pinMode(MOTOR_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  analogWrite(MOTOR_PIN, 0);
  digitalWrite(LED_PIN, LOW); // active-low: LED ON when motor is off
}

void loop(){
  bool go = (digitalRead(BTN_MOTOR)==LOW);
  digitalWrite(LED_PIN, go?HIGH:LOW);
  analogWrite(MOTOR_PIN, go?255:0);
  delay(10);
}
