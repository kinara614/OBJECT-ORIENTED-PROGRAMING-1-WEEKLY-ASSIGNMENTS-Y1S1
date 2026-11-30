# OOP 1 (C++) — Weekly Assignments

This repository contains all weekly C++ programming assignments for the **Object Oriented Programming 1 (OOP 1)** course, from **Week 1** to **Week 13**.

Each week is organized in its own folder, and every `.cpp` file is a standalone program that can be compiled and run independently.

## Repository Structure

```
OOP1-Weekly-Assignments/
├── README.md
├── .gitignore
├── Week1_CPP_Basics/
│   ├── mobile_phone_receipt.cpp
│   └── driving_test_evaluation.cpp
├── Week2_Control_Structures/
│   ├── grading_system.cpp
│   ├── admission_decision.cpp
│   └── simple_calculator.cpp
├── Week3_Functions/
│   ├── payroll_system.cpp
│   └── water_billing_system.cpp
├── Week4_Loops/
│   ├── employee_bonus.cpp
│   ├── savings_withdrawal.cpp
│   └── password_verification.cpp
├── Week5_Arrays/
│   ├── hotel_1d_revenue.cpp
│   ├── hotel_2d_occupancy.cpp
│   └── hotel_3d_branches.cpp
├── Week6_Classes_Objects/
│   ├── library_book_management.cpp
│   └── student_fee_management.cpp
├── Week8_Constructors_Destructors/
│   ├── bank_account.cpp
│   └── hotel_room_booking.cpp
├── Week9_Inheritance/
│   ├── school_management.cpp
│   └── vehicle_system.cpp
├── Week10_Polymorphism/
│   ├── payment_system.cpp
│   └── shape_drawing.cpp
├── Week11_Encapsulation/
│   ├── employee_data_protection.cpp
│   └── student_fee_security.cpp
├── Week12_Abstraction/
│   ├── hospital_management.cpp
│   └── shape_area.cpp
└── Week13_Files/
    ├── borrowed_books.cpp
    ├── student_results.cpp
    └── daily_sales.cpp
```

> **Note:** Week 7 was not included in the official assignment brief, so it is intentionally omitted from this repository.

## How to Compile and Run

You need a C++ compiler (e.g. `g++`) installed on your machine.

### Compile a single file

```bash
g++ filename.cpp -o filename
./filename
```

Example:

```bash
cd Week1_CPP_Basics
g++ mobile_phone_receipt.cpp -o mobile_phone_receipt
./mobile_phone_receipt
```

### On Windows (MinGW)

```bash
g++ filename.cpp -o filename.exe
filename.exe
```

## Topics Covered

| Week | Topic                        | Key Concepts                                            |
|------|------------------------------|---------------------------------------------------------|
| 1    | C++ Basics                   | Variables, input/output, arithmetic                     |
| 2    | Control Structures           | if-else ladder, nested if, switch                       |
| 3    | Functions                    | Modular programming, function calls                     |
| 4    | Loops                        | for, while, do-while                                    |
| 5    | Arrays                       | 1D, 2D, and 3D arrays                                   |
| 6    | Classes and Objects          | Classes, member functions, objects                      |
| 8    | Constructors & Destructors   | Automatic initialization, cleanup                       |
| 9    | Inheritance                  | Base/derived classes, code reuse                        |
| 10   | Polymorphism                 | Function overloading, virtual functions, overriding     |
| 11   | Encapsulation                | Private data, public accessors                          |
| 12   | Abstraction                  | Abstract classes, pure virtual functions                |
| 13   | File Handling                | Text files, binary files                                |

## Author

**Student Name:** _[Replace with your name]_
**Admission Number:** _[Replace with your admission number]_
**Course:** OOP 1 (C++)
**Institution:** _[Replace with your institution]_

---

_This repository is submitted as part of the OOP 1 course requirements._
