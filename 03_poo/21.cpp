#include <iostream>
#include <cmath>
#include <numbers>

using namespace std;

class Shape {
public:
    virtual double area() = 0;
};

class Rectangle : public Shape {
public:
    double width, height;

    Rectangle(double width, double height)
        : width(width), height(height) {}

    double area() override {
        return width * height;
    }
};

class Circle : public Shape {
public:
    double radius;

    Circle(double radius) : radius(radius) {}

    double area() override {
        return numbers::pi * pow(radius, 2);
    }
};

int main(){
    Circle circle1(20);
    Circle circle2(10);
    Rectangle rectangle1(10, 10);
    Rectangle rectangle2(5, 5);

    Shape* shapes[] = {
        &circle1,
        &circle2,
        &rectangle1,
        &rectangle2
    };

    for (Shape* shape : shapes) {
        cout << shape->area() << endl;
    }   
    return 0;
}

