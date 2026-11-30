#include "Shape.h"
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    Rectangle rectangle(3, 4);
    Circle circle(2);
    Square square(5);
    cout << fixed << setprecision(2);
    cout << "Rectangle area: " << rectangle.getArea() << '\n';
    cout << "Circle area: " << circle.getArea() << '\n';
    cout << "Square area: " << square.getArea() << '\n';
}
