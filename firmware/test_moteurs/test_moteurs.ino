#include <Servo.h>

const int broches[4] = {3, 5, 6, 2};
Servo esc[4];

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < 4; i++) {
    esc[i].attach(broches[i]);
    esc[i].writeMicroseconds(1000);
  }
  delay(4000);
  Serial.println("Pret. Tape 1, 2, 3 ou 4 pour faire tourner un moteur, 0 pour tout arreter.");
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    if (c >= '0' && c <= '4') for (int i = 0; i < 4; i++) esc[i].writeMicroseconds(1000);
    if (c >= '1' && c <= '4') {
      int m = c - '1';
      esc[m].writeMicroseconds(1100);
      Serial.print("Moteur ");
      Serial.print(m + 1);
      Serial.print(" (broche D");
      Serial.print(broches[m]);
      Serial.println(") a 1100 us");
    } else if (c == '0') {
      Serial.println("Tout a l'arret");
    }
  }
}
