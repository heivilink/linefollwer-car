const int S0 = A1;
const int S1 = A2;
const int S2 = A3;
const int S3 = A4;
const int signal = A5;



const int in1 = 5;
const int in2 = 6;
const int in3 = 9;
const int in4 = 10;

const int rightSensor = 3;
const int centerSensor = 7;
const int leftSensor = 11;

unsigned long red1;
unsigned long green1;
unsigned long blue1;

void setup() {
  //Colors 
  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);
  pinMode(S2, OUTPUT);
  pinMode(S3, OUTPUT);
  pinMode(signal, INPUT);

  digitalWrite(S0, HIGH);
digitalWrite(S1, LOW);


  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  pinMode(rightSensor, INPUT);
  pinMode(centerSensor, INPUT);
  pinMode(leftSensor, INPUT);

  Serial.begin(9600);
}

void loop() {
  int rightValue = !digitalRead(rightSensor);
  int centerValue = !digitalRead(centerSensor);
  int leftValue = !digitalRead(leftSensor);

  digitalWrite(S2, LOW);
  digitalWrite(S3, LOW);
  delay(5);
  red1 = pulseIn(signal, LOW, 100000);

  digitalWrite(S2, HIGH);
  digitalWrite(S3, HIGH);
  delay(5);
  green1 = pulseIn(signal, LOW, 100000);

  digitalWrite(S2, LOW);
  digitalWrite(S3, HIGH);
  delay(5);
  blue1 = pulseIn(signal, LOW, 100000);





/***

  if (red1 +  60 < green1-45 && red1 + 50 < blue1) {
    stop(stopSpeed);
  }
  //for yellow (half speed)
  else if(blue1 < red1 + 60 && blue1 < green1-45) {
    if (lineColor) {
       moveLeft(180, 0);
     } else {
      moveRight(180, 0);
    }
  }
  //for green
  else if (green1 < red1 + 60 && green1-45 < blue1) {
  if (lineColor) {
    moveLeft(180, 0);
  } else {
    moveRight(180, 0);
  }
}
//TODO: CHANGE SO THAT DEFAULT IS FOR THE CAR TO FOLLOW LINE
  else {
    moveForward(0, 0);
  }


  delay(10);



**/



  /*int lineColor = !digitalRead(lineTrack); // 0:white  1:black
  Serial.println(lineColor); //print on the serial monitor

  Serial.print("L: ");
  Serial.print(leftValue);
  Serial.print(" C: ");
  Serial.print(centerValue);
  Serial.print(" R: ");
  Serial.println(rightValue);*/
  //if red stop
if (red1 +  60 < green1-45 && red1 + 50 < blue1){
  moveForward(0, 0);
}
  //if not red continue as before
else {

  if (centerValue == 1) {
    moveForward(200, 170);   // right motor boosted
  }
  else if (leftValue == 1) {
    moveLeft(180, 0);        // right motor runs fast
  }
  else if (rightValue == 1) {
    moveRight(180, 0);       // left motor runs fast
  }
}
}
void moveForward(int rightSpeed, int leftSpeed) {
  analogWrite(in1, 0);
  analogWrite(in2, rightSpeed);   // right motor

  analogWrite(in3, leftSpeed);    // left motor
  analogWrite(in4, 0);
}

void moveLeft(int hSpeed, int lSpeed) {
  analogWrite(in1, 0);
  analogWrite(in2, hSpeed);       // right motor faster
  analogWrite(in3, lSpeed);       // left motor slower
  analogWrite(in4, 0);
}

void moveRight(int hSpeed, int lSpeed) {
  analogWrite(in1, 0);
  analogWrite(in2, lSpeed);       // right motor slower
  analogWrite(in3, hSpeed);       // left motor faster
  analogWrite(in4, 0);
}

void stopMotors() {
  analogWrite(in1, 0);
  analogWrite(in2, 0);
  analogWrite(in3, 0);
  analogWrite(in4, 0);
}
