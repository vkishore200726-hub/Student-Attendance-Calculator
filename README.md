# Student Attendance Calculator

## Problem Statement
Develop a C program to calculate student attendance percentage
based on the total number of classes conducted and attended.

## Features
- Accepts student name and roll number.
- Calculates attendance percentage.
- Checks examination eligibility based on 75% attendance.
- Validates attendance inputs.
- Provides a menu-driven interface using a do-while loop.

## Formula

Attendance Percentage = (Classes Attended / Total Classes) × 100

## Technologies Used
- C Programming
- Visual Studio Code
- GCC Compiler
- Git
- GitHub

## How to Compile and Run

```bash
gcc attendance.c -o attendance.exe
./attendance.exe
```

## Test Cases

| Total Classes | Attended | Expected Result |
|---|---|---|
| 100 | 75 | 75.00% - Eligible |
| 100 | 64 | 64.00% - Not eligible |
| 100 | 120 | Invalid attendance details |

## Git Branches
- main: Stable version of the project.
- feature-percentage: Attendance calculation and eligibility features.

## Conclusion
The project successfully calculates student attendance percentage,
validates inputs and determines examination eligibility while
demonstrating Git version control, branching and merging.