#define ENA 5
#define IN1 4
#define IN2 3
#define ENB 6
#define IN3 7
#define IN4 8

#define IR_5   A0
#define IR_3   A1
#define IR_0   A2
#define IR_2   A3
#define IR_4   A4

#define SIZE 10
int maze[SIZE][SIZE];

int targetX = SIZE / 2;
int targetY = SIZE / 2;
int robotX = 0;
int robotY = 0;

int threshold = 500;

int forwardSpeed = 180;  
int turnSpeed    = 120;  


int direction = 0;            // 0 = North, 1 = East, 2 = South, 3 = West
int dX[4] = {0, 1, 0, -1};
int dY[4] = {-1, 0, 1, 0};

bool wallFront() { return analogRead(IR_0) > threshold; }
bool wallLeft()  { return (analogRead(IR_3) > threshold || analogRead(IR_5) > threshold); }
bool wallRight() { return (analogRead(IR_2) > threshold || analogRead(IR_4) > threshold); }










void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);

  pinMode(IR_5, INPUT);
  pinMode(IR_3, INPUT);
  pinMode(IR_0, INPUT);
  pinMode(IR_2, INPUT);
  pinMode(IR_4, INPUT);

  initMaze();
}

void loop() {
  decideMove();
  delay(200);
}
