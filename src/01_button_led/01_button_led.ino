// Button on D2 to GND (INPUT_PULLUP). Uses built-in LED (pin 13).
const int BTN = 2;
const int LED = 13;

void setup(){ pinMode(BTN, INPUT_PULLUP); pinMode(LED, OUTPUT);} 
void loop(){ bool pressed = (digitalRead(BTN)==LOW); digitalWrite(LED, pressed?HIGH:LOW);} 
