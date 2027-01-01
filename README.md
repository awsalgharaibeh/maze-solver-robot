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

## Code status
`mazerobot1/mazerobot1.ino` is an early, **incomplete** snapshot. It does not include `decideMove()`, `initMaze()` or the IMU and encoder code, so it does not compile as is.

## Lessons
Most of the parts were new to us. We learned about maze-solving algorithms and worked through many software and hardware problems.
