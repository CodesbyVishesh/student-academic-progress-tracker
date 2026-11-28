# Student Academic Progress Tracker

A menu-driven Student Academic Progress Tracker developed in C as part of an Experiential Learning project.

This project helps manage student academic records and analyze their performance across two semesters.

## Features

- Add new student records
- Store student name and roll number
- Enter marks for four subjects
- Calculate semester percentages
- Assign grades based on percentage
- Identify subjects requiring improvement
- Generate semester-wise performance reports
- Compare academic performance between semesters
- Search student records using roll number

## Subjects

The program currently includes the following subjects:

- Physics
- Mathematics
- Basic Electrical Engineering (BEE)
- Programming for Problem Solving (PPS)

## Concepts Used

This project demonstrates the following C programming concepts:

- Arrays and two-dimensional arrays
- Functions and function calls
- Loops and conditional statements
- Searching using linear search
- Arithmetic operations
- Menu-driven programming
- User input and output

## Grading System

| Percentage | Grade |
|---|---|
| 90 and above | A |
| 80–89 | B |
| 70–79 | C |
| 60–69 | D |
| Below 60 | F |

## How to Run

1. Download or clone this repository.
2. Open the project folder in a C compiler or IDE.
3. Compile the source file.
4. Run the generated program.

### Compile using GCC

```bash
gcc main.c -o tracker
```

### Run on Windows

```bash
tracker.exe
```

### Run on Linux

```bash
./tracker
```

## Project Limitation

Student records are stored in arrays during program execution. The data is not permanently saved after the program exits.

## Future Improvements

- Save student records using file handling
- Add input validation for marks
- Prevent duplicate roll numbers
- Allow updating student information
- Add more subjects and semesters

## Author

Developed as an Experiential Learning project in C Programming.

## License

This project is available for educational and learning purposes.
