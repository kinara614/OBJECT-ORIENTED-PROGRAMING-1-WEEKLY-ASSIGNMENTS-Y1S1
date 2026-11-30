/*
 * Week 10 - Task 2: Shape Drawing System (Function Overriding)
 * Course: OOP 1 (C++)
 *
 * A graphics software company wants a program that can draw different
 * shapes using runtime polymorphism. The base class has a virtual
 * function draw(), which each derived class overrides.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <string>
using namespace std;

// Base class: Shape
class Shape {
public:
    // Virtual function so that derived-class versions are called
    // through a base-class pointer (runtime polymorphism).
    virtual void draw() {
        cout << "Drawing a generic Shape." << endl;
    }
};

// Derived class: Circle
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};

// Derived class: Rectangle
class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
};

// Derived class: Triangle
class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Triangle" << endl;
    }
};

int main() {
    cout << "=== Shape Drawing System ===" << endl;

    // Create objects of each derived class
    Circle    c;
    Rectangle r;
    Triangle  t;

    // Use a base class pointer to call draw() for each derived class.
    // The output depends on which object the pointer is referencing
    // at runtime, demonstrating runtime polymorphism.
    Shape* shapePtr;

    cout << endl;
    cout << "--- Drawing shapes via base class pointer ---" << endl;

    shapePtr = &c;
    shapePtr->draw();   // Output: Drawing Circle

    shapePtr = &r;
    shapePtr->draw();   // Output: Drawing Rectangle

    shapePtr = &t;
    shapePtr->draw();   // Output: Drawing Triangle

    cout << endl;
    cout << "============================================" << endl;
    cout << "Runtime polymorphism demonstrated successfully." << endl;
    cout << "============================================" << endl;

    return 0;
}
