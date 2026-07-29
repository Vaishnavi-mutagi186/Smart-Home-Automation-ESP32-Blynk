int LED1 =26;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Serial.println("Hello, ESP32!");
  pinMode(LED1, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("ON");
  digitalWrite(LED1, HIGH);
  delay(1000); // this speeds up the simulation
  digitalWrite(LED1, LOW);
  Serial.println("OFF");
  delay(1000);
}