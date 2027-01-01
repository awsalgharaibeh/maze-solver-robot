# 🧭 Maze Solver Robot

Team robot for a Maze Solver competition organised by IEEE HU RAS. I was **co-responsible for the electrical and software side**.

![Platform](https://img.shields.io/badge/Platform-Arduino-teal) ![Algorithm](https://img.shields.io/badge/Algorithm-Right--hand_rule-green)

## Robot
| Part | Job |
|---|---|
| IR sensors | Detect open paths and walls |
| IMU | Balance and steadier motion |
| Encoders | Path recording and motor speed control |

## Right-hand rule
```mermaid
flowchart TD
  A{Right open?} -- yes --> R[Turn right]
  A -- no --> B{Front open?}
  B -- yes --> F[Go forward]
  B -- no --> C{Left open?}
  C -- yes --> L[Turn left]
  C -- no --> U[Turn around]
```

## Pin map in the sketch
| Signal | Pins |
|---|---|
| Motor A (ENA, IN1, IN2) | 5, 4, 3 |
| Motor B (ENB, IN3, IN4) | 6, 7, 8 |
| IR (IR_5, IR_3, IR_0, IR_2, IR_4) | A0 to A4 |

## Code
| Path | What it is |
|---|---|
| `maze-solver/` | Complete right-hand-rule sketch, **rewritten afterwards as a reference**. Not the competition code, and not yet tested on the robot. No IMU or encoder support |
| `mazerobot1/` | Early, incomplete snapshot of the original code (does not compile as is) |

Tune `WALL_THRESHOLD`, `TURN_90_MS` and `CELL_STEP_MS` on your robot.

## Lessons
Most of the parts were new to us. We learned about maze-solving algorithms and worked through many software and hardware problems.

## Competition coverage

![Al-Mamlaka TV coverage of the maze solver competition](maze-competition-tv.jpg)

*Al-Mamlaka TV coverage of the second edition of the maze solver robot competition.*
