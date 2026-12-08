const int PIN_A = 34;
const int PIN_B = 35;

float readMv(int pin) {
  long sum = 0;
  for (int i = 0; i < 64; i++) {
    sum += analogReadMilliVolts(pin);
  }
  return sum / 64.0;
}

void setup() {
  Serial.begin(115200);
}

void loop() {
  float a = readMv(PIN_A);
  float b = readMv(PIN_B);
  Serial.print("A mV: ");
  Serial.print(a, 1);
  Serial.print("   B mV: ");
  Serial.print(b, 1);
  Serial.print("   Vs estimate mV: ");
  Serial.println(b * 3, 1);
  delay(1000);
}