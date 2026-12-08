const int PIN_A = 34;
const int LED_PIN = 4;
const int FREQ = 5000;
const int RES = 8;
const float MAX_MV = 2450.0;

float readMv(int pin) {
  long sum = 0;
  for (int i = 0; i < 64; i++) {
    sum += analogReadMilliVolts(pin);
  }
  return sum / 64.0;
}

void setup() {
  Serial.begin(115200);
  ledcAttach(LED_PIN, FREQ, RES);
}

void loop() {
  float a = readMv(PIN_A);

  int duty = a * 255.0 / MAX_MV;

  if (duty > 255) {
    duty = 255;
  }
  if (duty < 0) {
    duty = 0;
  }

  ledcWrite(LED_PIN, duty);

  Serial.print("mV: ");
  Serial.print(a, 1);
  Serial.print("   duty: ");
  Serial.println(duty);

  delay(1000);
}
