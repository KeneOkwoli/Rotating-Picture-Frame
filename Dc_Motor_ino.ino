int in1 = 3;
int in2 = 9;
int enA = 10;
int in3 = 5;
int in4 = 7;
int enB = 6;

void setup() {
  pinMode(enB, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
}

void loop() {
  // Initial setup to rotate motor A clockwise and motor B counterclockwise
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(enA, 180); 
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enB, 180); // Set PWM value for motor B - 130 for 180 degrees
  delay(2600);
  // digitalWrite(in1, HIGH);
  // digitalWrite(in2, LOW);
  // analogWrite(enA, 30); 
  // digitalWrite(in3, HIGH);
  // digitalWrite(in4, LOW);
  // analogWrite(enB, 30); // Set PWM value for motor B - 130 for 180 degrees
  // delay(2000);

  // Stop both motors
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  analogWrite(enA, 0);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  analogWrite(enB, 0); // Stop motor B
  delay(10000); // 10 sec wait

  // Reverse direction: motor A counterclockwise and motor B clockwise
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(enA, 180); 
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enB, 180); // Set PWM value for motor B - 130 for 180 degrees
  delay(2400);

  // Stop both motors
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  analogWrite(enA, 0);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  analogWrite(enB, 0); // Stop motor B
  delay(300000); // set to 300000 for  5 mins

  // // Reverse direction: motor A counterclockwise and motor B clockwise
  // digitalWrite(in1, HIGH);
  // digitalWrite(in2, LOW);
  // analogWrite(enA, 20); 
  // digitalWrite(in3, HIGH);
  // digitalWrite(in4, LOW);
  // analogWrite(enB, 20); // Set PWM value for motor B - 130 for 180 degrees
  // delay(2000);

  // // Stop both motors
  // digitalWrite(in1, LOW);
  // digitalWrite(in2, LOW);
  // analogWrite(enA, 0);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, LOW);
  // analogWrite(enB, 0); // Stop motor B
  // delay(6000);

}
