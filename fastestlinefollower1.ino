// Define sensor pins
const int sensorPins[5] = {A0, A1, A2, A3, A4};

// Define motor pins
const int leftMotorPWM = 5;
const int rightMotorPWM = 9;
const int leftMotorDir = 4;
const int rightMotorDir = 10;
int mode = 8;

// Define motor speeds
const int maxSpeed = 255;
const int baseSpeed = 200;
const int turnSpeed = 100;

void setup() {
  // Initialize sensor pins as input
  for (int i = 0; i < 5; i++) {
    pinMode(sensorPins[i], INPUT);
  }

  // Initialize motor pins as output
  pinMode(leftMotorPWM, OUTPUT);
  pinMode(rightMotorPWM, OUTPUT);
  pinMode(leftMotorDir, OUTPUT);
  pinMode(rightMotorDir, OUTPUT);
  pinMode(mode, OUTPUT);
  

  // Set initial motor directions (forward)
  digitalWrite(leftMotorDir, HIGH);
  digitalWrite(rightMotorDir, HIGH);
  digitalWrite(mode,HIGH);
}

void loop() {
  int sensorValues[5];

  // Read sensor values
  for (int i = 0; i < 5; i++) {
    sensorValues[i] = analogRead(sensorPins[i]);
  }

  // Calculate error based on sensor values
  int error = (sensorValues[0] * -2) + (sensorValues[1] * -1) +
              (sensorValues[3] * 1) + (sensorValues[4] * 2);

  // Calculate motor speeds
  int leftMotorSpeed = baseSpeed + error * turnSpeed;
  int rightMotorSpeed = baseSpeed - error * turnSpeed;

  // Constrain motor speeds to valid range
  leftMotorSpeed = constrain(leftMotorSpeed, 0, maxSpeed);
  rightMotorSpeed = constrain(rightMotorSpeed, 0, maxSpeed);

  // Set motor speeds
  analogWrite(leftMotorPWM, leftMotorSpeed);
  analogWrite(rightMotorPWM, rightMotorSpeed);

  delay(10); // Small delay for stability
}
