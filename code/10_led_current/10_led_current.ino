const int LED_PIN = 4;
const int NODE_PIN = 34;

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH);
}

void loop() {
  long sum = 0;
  for (int i = 0; i < 64; i++) {
    sum += analogReadMilliVolts(NODE_PIN);
  }
  float vr = sum / 64.0;
  float ima = vr / 220.0;

  Serial.print("V_R = ");
  Serial.print(vr, 1);
  Serial.print(" mV,  I = ");
  Serial.print(ima, 2);
  Serial.println(" mA");
  delay(1000);
}
