const int LED_PIN = 4;
const int NODE_A = 34;
const int NODE_B = 35;

float readAvg(int pin) {
  long sum = 0;
  for (int i = 0; i < 64; i++) {
    sum += analogReadMilliVolts(pin);
  }
  return sum / 64.0;
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH);
}

void loop() {
  float vr  = readAvg(NODE_A);
  float vb  = readAvg(NODE_B);
  float voh = vb * 2;
  float vf  = voh - vr;

  Serial.print("V_B = ");   Serial.print(vb, 1);
  Serial.print("  V_OH = "); Serial.print(voh, 1);
  Serial.print("  V_R = ");  Serial.print(vr, 1);
  Serial.print("  V_f = ");  Serial.print(vf, 1);
  Serial.print("  I_LED = "); Serial.print(vr / 220.0, 2);
  Serial.println(" mA");
  delay(1000);
}
