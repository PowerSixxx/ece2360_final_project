const int BTN_PLUS  = 13;  
const int BTN_MINUS = 14;  
const int LED1_PIN = 25;
const int LED2_PIN = 23;
const int LED3_PIN = 33;

int setpoint = 24;

int lastPlusState  = HIGH;
int lastMinusState = HIGH;

void setup() {
  Serial.begin(115200);

  pinMode(BTN_PLUS, INPUT_PULLUP);
  pinMode(BTN_MINUS, INPUT_PULLUP);
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
  pinMode(LED3_PIN, OUTPUT);

  Serial.println("System Ready!");
  Serial.println("setpoint = ");
  Serial.println(setpoint);
}

void flashLED() {
  digitalWrite(LED1_PIN, HIGH);
  delay(120);
  digitalWrite(LED1_PIN, LOW);
}

void flashTooHIGH() {

}

void flashTooLOW() {

}

void loop() {
  
  int plusState  = digitalRead(BTN_PLUS);
  int minusState = digitalRead(BTN_MINUS);

  if (plusState == LOW && lastPlusState == HIGH) {
    setpoint++;
    Serial.print("setpoint = ");
    Serial.println(setpoint);

    flashLED();
    delay(200);   
  }
  lastPlusState = plusState;

  if (minusState == LOW && lastMinusState == HIGH) {
    setpoint--;
    Serial.print("setpoint = ");
    Serial.println(setpoint);

    flashLED();
    delay(200);
  }

  if (setpoint > 30) {
    digitalWrite(LED2_PIN, HIGH);
  }else {
    digitalWrite(LED2_PIN, LOW);
  }
  
  if (setpoint < 20) {
    digitalWrite(LED3_PIN, HIGH);
  }else {
    digitalWrite(LED3_PIN, LOW);
  }
  lastMinusState = minusState;
}
