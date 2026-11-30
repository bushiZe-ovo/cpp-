#include "Shape.h"

Rectangle::Rectangle(double width, double height)
    : width(width), height(height) {}

double Rectangle::getArea() const {
    return width * height;
}

Circle::Circle(double radius) : radius(radius) {}

double Circle::getArea() const {
    constexpr double pi = 3.141592653589793;
    return pi * radius * radius;
}

Square::Square(double side) : Rectangle(side, side) {}
