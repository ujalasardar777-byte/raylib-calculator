# Simple Calculator

A simple calculator made in C++ using the raylib library.

![Calculator screenshot](screenshot.png)

## Features
- Addition, subtraction, multiplication and division
- C button to clear
- Shows "Error" when dividing by zero

## How to Run (MSYS2 UCRT64)

    g++ calculator.cpp -o calculator.exe -lraylib -lopengl32 -lgdi32 -lwinmm
    ./calculator.exe

Or double click `run.bat`.

## Files
- `calculator.cpp` - source code
- `run.bat` - builds and runs the program
- `screenshot.png` - picture of the calculator
