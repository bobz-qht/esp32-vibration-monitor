const int LED_PIN = 4;
const int FREQ = 5000;
const int RES = 8;

void setup() {
  ledcAttach(LED_PIN, FREQ, RES);
}

void loop() {
  for (int step = 0; step <= 255; step++) {
    int duty = step * step * step / 65025;
    ledcWrite(LED_PIN, duty);
    delay(10);
  }
  for (int step = 255; step >= 0; step--) {
    int duty = step * step * step / 65025;
    ledcWrite(LED_PIN, duty);
    delay(10);
  }
}