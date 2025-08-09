const int pin = 3;
const int dauer = 4;
const unsigned long stundenMillis = 3600000UL;
const unsigned long aktivMillis = dauer * stundenMillis;

unsigned long startMillis = 0;
unsigned long offsetMillis = 0;

void setup() {
  pinMode(pin, OUTPUT);
  digitalWrite(pin, LOW);
  
  startMillis = millis();
  delay(1500);
}

void loop() {
  unsigned long currentMillis = millis();
  unsigned long seitStart = currentMillis - startMillis;
  
  if (seitStart % (24 * stundenMillis) < aktivMillis) {
    digitalWrite(pin, HIGH);
  } else {
    digitalWrite(pin, LOW);
  }
  
  delay(1000);
}
