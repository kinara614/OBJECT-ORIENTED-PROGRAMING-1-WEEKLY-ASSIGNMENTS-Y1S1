/*
 * Week 12 - Task 2: Shape Area System (Abstraction)
 * Course: OOP 1 (C++)
 *
 * A graphics design company wants to calculate the area of different
 * shapes. Abstraction ensures that each shape defines its own method
 * of calculating area through a pure virtual function.
 *
 * Formulae:
 *   Circle    Area = pi * r * r
 *   Rectangle Area = Length * Width
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Abstract base class: Shape
class Shape {
public:
    // Pure virtual function: each derived class must implement it
    virtual double calculateArea() = 0;

    // Virtual destructor (good practice with base class pointers)
    virtual ~Shape() {}
};

// Derived class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        const double PI = 3.141592653589793;
        return PI * radius * radius;
    }
};

// Derived class: Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }
};

int main() {
    cout << "=== Shape Area System ===" << endl;

    // Create objects of each shape
    Circle    circle(7.0);
    Rectangle rectangle(10.0, 5.0);

    // Use a base class pointer to call calculateArea() for each object
    Shape* shapePtr;

    cout << endl;
    cout << "============================================" << endl;
    cout << "              CIRCLE                        " << endl;
    cout << "============================================" << endl;
    shapePtr = &circle;
    cout << fixed << setprecision(4);
    cout << "Area = pi * r^2 = " << shapePtr->calculateArea() << endl;
    cout << "============================================" << endl;

    cout << endl;
    cout << "============================================" << endl;
    cout << "             RECTANGLE                      " << endl;
    cout << "============================================" << endl;
    shapePtr = &rectangle;
    cout << fixed << setprecision(4);
    cout << "Area = Length * Width = " << shapePtr->calculateArea() << endl;
    cout << "============================================" << endl;

    cout << endl;
    cout << "Abstraction demonstrated: each shape implements its own "
         << "calculateArea() method." << endl;

    return 0;
}
