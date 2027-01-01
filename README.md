# Maze Solver Robot

Team robot built for a Maze Solver competition organised by IEEE HU RAS. I was co-responsible for the electrical and software side.

## Robot
- Right-hand wall-following algorithm
- IMU for balance and steadier motion
- Encoders for path recording and motor speed control
- IR sensors to detect open paths

## Code status
`mazerobot1/mazerobot1.ino` is an early, **incomplete** snapshot: pin map, IR wall detection and maze data. It does not include `decideMove()` or `initMaze()`, or the IMU and encoder code, so it does not compile as is.

## What we learned
Most of the parts were new to us. We learned about maze-solving algorithms and worked through many software and hardware problems.
