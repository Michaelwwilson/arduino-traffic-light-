const int RED = 13;
const int YELLOW = 12;
const int GREEN = 8;

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
}

void setLights(bool r, bool y, bool g) {
  digitalWrite(RED, r);
  digitalWrite(YELLOW, y);
  digitalWrite(GREEN, g);
}

void loop() {

  setLights(HIGH, LOW, LOW);
  delay(3000);

 
  setLights(HIGH, HIGH, LOW);
  delay(1000);

  
  setLights(LOW, LOW, HIGH);
  delay(3000);

  setLights(LOW, HIGH, LOW);
  delay(1000);
}