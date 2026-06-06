#include <Arduino.h>

// put function declarations here:
// int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  pinMode(2, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(19, OUTPUT);
  pinMode(21, OUTPUT);
  pinMode(22, OUTPUT);
  pinMode(23, OUTPUT);
}


void loop() {
  digitalWrite(2, HIGH);
  delay(300); // 1000; 300
  digitalWrite(2, LOW);
  digitalWrite(5, HIGH);
  delay(300);
  digitalWrite(5, LOW);
  digitalWrite(19, HIGH);
  delay(300);
  digitalWrite(19, LOW);
  digitalWrite(21, HIGH);
  delay(300);
  digitalWrite(21, LOW);
  digitalWrite(22, HIGH);
  delay(300);
  digitalWrite(22, LOW);
  digitalWrite(23, HIGH);
  delay(300);
  digitalWrite(23, LOW);
}

