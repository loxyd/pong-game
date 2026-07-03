# Pong Game

A simple Pong game built with [raylib](https://www.raylib.com/) and C++.

## Gameplay

- **Player** (right side): Control the paddle using the **UP** and **DOWN** arrow keys.
- **CPU** (left side): Automated paddle that follows the ball.
- **Objective**: Score goals by hitting the ball past the opponent's paddle.

## Building

This project uses CMake for building.

```bash
# Create build directory
mkdir -p build && cd build

# Configure project
cmake ..

# Build
make
```

## Running

```bash
./build/PongGame
```

## Requirements

- CMake 3.10 or higher
- raylib development library
- C++17 compatible compiler

## Project Structure

```
├── CMakeLists.txt
├── README.md
├── .gitignore
├── src/
│   ├── main.cpp
│   ├── ball.cpp
│   ├── paddle.cpp
│   └── cpu_paddle.cpp
└── include/
    ├── ball.h
    ├── paddle.h
    └── cpu_paddle.h
```
