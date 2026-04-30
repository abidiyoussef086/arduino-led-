#define LED_PIN 13
#define BLINK_ON_MS 1000
#define BLINK_OFF_MS 1000
void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("LED Blink — Ready!");
  Serial.print("PIN: "); Serial.println(LED_PIN);
  Serial.print("ON  delay: "); Serial.print(BLINK_ON_MS); Serial.println(" ms");
  Serial.print("OFF delay: "); Serial.print(BLINK_OFF_MS); Serial.println(" ms");
}
void loop() {
  ledOn();
  delay(BLINK_ON_MS);
  ledOff();
  delay(BLINK_OFF_MS);
}
void ledOn() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED → ON");
}
void ledOff() {
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED → OFF");
}
