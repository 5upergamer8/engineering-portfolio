void setup() {
  // put your setup code here, to run once:
  pinMode(12, OUTPUT); // yellow jumper wire from pin 12 to one end of 220 ohm resistor
  // LED anode (+) to other end of the resistor
  // LED cathode (-) to black jumper wire connecting to GND (ground) pin

}

void loop() {
  // put your main code here, to run repeatedly:
  // SOS in morse
  
  // S: Three short flashes
  for (int i = 0; i < 3; i++) {
    digitalWrite(12, HIGH);
    delay(200);
    digitalWrite(12, LOW);
    delay(200);
  }

  delay(500);

  // O: Three long flashes
  for (int i = 0; i < 3; i++) {
    digitalWrite(12, HIGH);
    delay(1000);
    digitalWrite(12, LOW);
    delay(200);
  }

  delay(500);

  // S: Three short flashes
  for (int i = 0; i < 3; i++) {
    digitalWrite(12, HIGH);
    delay(200);
    digitalWrite(12, LOW);
    delay(200);
  }

  // Wait before repeating SOS
  delay(2000);
}

