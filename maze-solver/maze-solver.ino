// Right-hand-rule maze solver (Arduino, 5 IR sensors, dual H-bridge).
// Rewritten reference version: NOT the original competition code, and not yet
// tested on the robot. Tune the constants below before use.
// IMU and encoder support are not included.

const int ENA = 5, IN1 = 4, IN2 = 3;   // left motor
const int ENB = 6, IN3 = 7, IN4 = 8;   // right motor

const int IR_FRONT   = A2;
const int IR_LEFT_1  = A1, IR_LEFT_2  = A0;
const int IR_RIGHT_1 = A3, IR_RIGHT_2 = A4;

const int WALL_THRESHOLD = 500;        // reading above this means wall
const int FORWARD_SPEED  = 180;
const int TURN_SPEED     = 120;
const unsigned long TURN_90_MS   = 400;  // time for a 90 degree turn
const unsigned long CELL_STEP_MS = 350;  // time to enter the next cell

bool wallFront() { return analogRead(IR_FRONT) > WALL_THRESHOLD; }
bool wallLeft() {
  return analogRead(IR_LEFT_1) > WALL_THRESHOLD || analogRead(IR_LEFT_2) > WALL_THRESHOLD;
}
bool wallRight() {
  return analogRead(IR_RIGHT_1) > WALL_THRESHOLD || analogRead(IR_RIGHT_2) > WALL_THRESHOLD;
}

// speed: -255..255, negative runs the motor backwards
void setMotor(int en, int a, int b, int speed) {
  digitalWrite(a, speed > 0 ? HIGH : LOW);
  digitalWrite(b, speed < 0 ? HIGH : LOW);
  analogWrite(en, abs(speed));
}

void drive(int left, int right) {
  setMotor(ENA, IN1, IN2, left);
  setMotor(ENB, IN3, IN4, right);
}

void stopMotors() { drive(0, 0); }

void moveFor(int left, int right, unsigned long ms) {
  drive(left, right);
  delay(ms);
  stopMotors();
  delay(100);
}

void turnRight()  { moveFor(TURN_SPEED, -TURN_SPEED, TURN_90_MS); }
void turnLeft()   { moveFor(-TURN_SPEED, TURN_SPEED, TURN_90_MS); }
void turnAround() { moveFor(TURN_SPEED, -TURN_SPEED, 2 * TURN_90_MS); }
void stepForward() { moveFor(FORWARD_SPEED, FORWARD_SPEED, CELL_STEP_MS); }

void setup() {
  const int outputs[] = {ENA, IN1, IN2, ENB, IN3, IN4};
  for (int pin : outputs) pinMode(pin, OUTPUT);
  stopMotors();
  delay(2000);  // time to place the robot
}

void loop() {
  // Priority: right, forward, left, back
  if (!wallRight()) {
    turnRight();
    stepForward();
  } else if (!wallFront()) {
    stepForward();
  } else if (!wallLeft()) {
    turnLeft();
  } else {
    turnAround();
  }
}
