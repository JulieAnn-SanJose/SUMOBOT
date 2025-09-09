// Motor A
#define ai1 4
#define ai2 5
#define pwmA 3

// Motor B
#define bi1 7
#define bi2 8
#define pwmB 6

int maxSpeed = 255;

#define startButton 2

void setup() {
  Serial.begin(9600);
  // setup motor a
  pinMode(ai1, OUTPUT);
  pinMode(ai2, OUTPUT);
  pinMode(pwmA, OUTPUT);

  // setup motor b
  pinMode(bi1, OUTPUT);
  pinMode(bi2, OUTPUT);
  pinMode(pwmB, OUTPUT);

  // Set initial rotation direction
  digitalWrite(ai1, LOW);
  digitalWrite(ai2, LOW);
  digitalWrite(bi1, LOW);
  digitalWrite(bi2, LOW);

  //set speed
  analogWrite(pwmA, maxSpeed);
  analogWrite(pwmB, maxSpeed);

  //set Button
  pinMode(startButton, INPUT_PULLUP);
}

int startState = 0;

void loop() { //350 is 180, 175 is 90
  if (digitalRead(startButton) == LOW){
    Serial.println("Starting...");
    startState = 1;
    delay(100);
  }

  if (startState == 1){
    
    Serial.println("Look Right");
    carRight();
    delay(175); //goes 90
    carStop();
    delay(2000);

    Serial.println("Look left");
    carLeft();
    delay(175); //goes 90
    carStop();
    delay(2000);

    Serial.println("go 180");
    carRight();
    delay(350); // 180
    carStop();
    delay(2000);

    Serial.println("Go forward");
    carForward();
    delay(300); 
    carStop();
    delay(2000);

    Serial.println("Reversing");
    carReverse();
    delay(300); 
    carStop();
    delay(2000);
  }
}

void carForward() {
  // motor A
  digitalWrite(ai1, HIGH);
  digitalWrite(ai2, LOW);
  //motor b
  digitalWrite(bi1, HIGH);
  digitalWrite(bi2, LOW);
}

void carReverse() {
    // motor a
  digitalWrite(ai1, LOW);
  digitalWrite(ai2, HIGH);
  // motor b
  digitalWrite(bi1, LOW);
  digitalWrite(bi2, HIGH);
}

void carStop() {
  // motor a
  digitalWrite(ai1, LOW);
  digitalWrite(ai2, LOW);
  // motor b
  digitalWrite(bi1, LOW);
  digitalWrite(bi2, LOW);
}

void carRight(){
  // motor a forwards
  digitalWrite(ai1, HIGH);
  digitalWrite(ai2, LOW);
  // motor b reverses
  digitalWrite(bi1, LOW);
  digitalWrite(bi2, HIGH);
}

void carLeft(){
  // motor a reverses
  digitalWrite(ai1, LOW);
  digitalWrite(ai2, HIGH);
  // motor b forwards
  digitalWrite(bi1, HIGH);
  digitalWrite(bi2, LOW);
}