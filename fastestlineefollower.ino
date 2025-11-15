// Define sensor pins
#define LEFTMOST_SENSOR 8
#define LEFT_SENSOR 9
#define CENTER_SENSOR 10
#define RIGHT_SENSOR 11
#define RIGHTMOST_SENSOR 12

// Define motor control pins
#define IN1 13//aphas
#define IN2 6//aenb
#define IN3 2//bphas
#define IN4 5//benb
#define mode 7 

// Define motor speed
#define MOTOR_SPEED 255 // Adjust the speed as needed
#define SHARP_TURN_SPEED 155 // Speed for sharp turns

void setup() {
  // Initialize sensor pins as inputs
  pinMode(LEFTMOST_SENSOR, INPUT);
  pinMode(LEFT_SENSOR, INPUT);
  pinMode(CENTER_SENSOR, INPUT);
  pinMode(RIGHT_SENSOR, INPUT);
  pinMode(RIGHTMOST_SENSOR, INPUT);
  Serial.begin(9600);

  // Initialize motor control pins as outputs
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  digitalWrite(mode , HIGH);

  // Set initial motor speed
}

void loop() 
{
  // Read sensor values
  int leftmostSensor = digitalRead(LEFTMOST_SENSOR);
  int leftSensor = digitalRead(LEFT_SENSOR);
  int centerSensor = digitalRead(CENTER_SENSOR);
  int rightSensor = digitalRead(RIGHT_SENSOR);
  int rightmostSensor = digitalRead(RIGHTMOST_SENSOR);

  
if(leftmostSensor == HIGH && leftSensor == HIGH &&  centerSensor == LOW && rightSensor == LOW &&  rightmostSensor == HIGH) 

{
  turnRight(MOTOR_SPEED);
}

  else if(leftmostSensor == HIGH && leftSensor == LOW && centerSensor == LOW && rightSensor == HIGH &&  rightmostSensor == HIGH)

  {
    turnLeft(MOTOR_SPEED);
  } 

  else if(leftmostSensor == HIGH && leftSensor ==HIGH && centerSensor == LOW && rightSensor == LOW && rightmostSensor == LOW)

  {
    // Sharp right turn
    sharpRightTurn(MOTOR_SPEED);
  }

  else if(leftmostSensor == HIGH && leftSensor ==HIGH && centerSensor == HIGH && rightSensor == LOW && rightmostSensor == LOW)

  {
    // Sharp right turn
    sharpRightTurn(MOTOR_SPEED);
  }

  else if(leftmostSensor == HIGH && leftSensor == HIGH && centerSensor == HIGH && rightSensor == HIGH && rightmostSensor == LOW) 

  {
  sharpRightTurn(MOTOR_SPEED);
  }

  else if(leftmostSensor == LOW && leftSensor == LOW && centerSensor == LOW && rightSensor == HIGH && rightmostSensor == HIGH) 

  {
    // Sharp left turn
    sharpLeftTurn(MOTOR_SPEED);
  } 

  else if(leftmostSensor == LOW && leftSensor == LOW && centerSensor == HIGH && rightSensor == HIGH && rightmostSensor == HIGH) 

  {
    // Sharp left turn
    sharpLeftTurn(MOTOR_SPEED);
  }

  else if(leftmostSensor == LOW && leftSensor == HIGH && centerSensor == HIGH && rightSensor == HIGH && rightmostSensor == HIGH) 

  {
  sharpLeftTurn(MOTOR_SPEED);
  }

  else if(leftmostSensor == HIGH && leftSensor == HIGH && centerSensor == LOW && rightSensor == HIGH && rightmostSensor == HIGH)

  {
    moveForward(MOTOR_SPEED);
  }

  else if(leftmostSensor == LOW && leftSensor == LOW && centerSensor == LOW && rightSensor == LOW && rightmostSensor == LOW) 

  {
  moveForward(MOTOR_SPEED);
  }

  else if(leftmostSensor == HIGH && leftSensor == LOW && centerSensor == LOW && rightSensor == LOW && rightmostSensor == LOW) 

  {
  moveForward(MOTOR_SPEED);
  }

  else if(leftmostSensor == LOW && leftSensor == LOW && centerSensor == LOW && rightSensor == LOW && rightmostSensor == HIGH) 

  {
  moveForward(MOTOR_SPEED);
  }

  else if(leftSensor == LOW && centerSensor == LOW && rightSensor == LOW) 

  {
  moveForward(MOTOR_SPEED);
  }

  else if(leftmostSensor == HIGH && leftSensor == HIGH && centerSensor == HIGH && rightSensor == HIGH && rightmostSensor == HIGH)

  {
  makeuturn();
  }

  else 
  {
    Serial.println("nothing");
  }
}
// Function to move the robot forward
void moveForward(int speed) {

  digitalWrite(IN1, HIGH);
  analogWrite(IN2, speed);
  digitalWrite(IN3, HIGH);
  analogWrite(IN4, speed);
  Serial.println("moveForward");
  
}

// Function to turn the robot left
void turnLeft( int speed) {

  digitalWrite(IN1, HIGH);
  analogWrite(IN2, speed/2.318181);
  digitalWrite(IN3, HIGH);
  analogWrite(IN4, speed/1.22994);
  Serial.println("turnleft");
  
  
}

// Function to turn the robot right
void turnRight( int speed) {

  digitalWrite(IN1, HIGH);
  analogWrite(IN2, speed/1.22994);
  digitalWrite(IN3, HIGH);
  analogWrite(IN4, speed/2.3181818);
  Serial.println("turnright");
  
  
}

void sharpRightTurn(int speed) {
  //delay(100);

  
  digitalWrite(IN1, LOW);
  analogWrite(IN2, speed/2);
  digitalWrite(IN3, HIGH);
  analogWrite(IN4, speed/1.2105);
  Serial.println("sharpRightTurn");
  
  
}

// Function to make a sharp right turn
void sharpLeftTurn(int speed) 
{
  Serial.println("sharpLeftTurn");
  //delay(200);
  digitalWrite(IN1, HIGH);
  analogWrite(IN2, speed/1.2105);
  digitalWrite(IN3, LOW);
  analogWrite(IN4, speed/2);
}

void makeuturn()
{
  Serial.println("MakeUTurn");
 // digitalWrite(IN1, HIGH);
 // analogWrite(IN2,255);
 // digitalWrite(IN3, LOW);
 // analogWrite(IN4,255);

}