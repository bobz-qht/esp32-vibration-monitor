const int ADC_PIN = 34;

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
  float node = readMv(ADC_PIN);
  Serial.print("node mV: ");
  Serial.print(node, 1);
  Serial.print("   3V3 estimate mV: ");
  Serial.println(node * 2, 1);
  delay(1000);
}