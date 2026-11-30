#pragma once

class Shape {
public:
    virtual double getArea() const = 0;
    virtual ~Shape() = default;
};

class Rectangle : public Shape {
    double width;
    double height;
public:
    Rectangle(double width, double height);
    double getArea() const override;
};

class Circle : public Shape {
    double radius;
public:
    explicit Circle(double radius);
    double getArea() const override;
};

class Square : public Rectangle {
public:
    explicit Square(double side);
};
