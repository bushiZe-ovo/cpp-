#include <iostream>
using namespace std;

class Base {
protected:
    int a;
public:
    Base() : a(0) {}
    Base(int value) : a(value) {}
};

class Derived : public Base {
private:
    int b;
public:
    Derived() : b(0) {}        // 未写 Base(...)，自动调用 Base()。
    Derived(int value) : b(value) {} // 同样自动调用 Base()。
    void print() const {
        cout << "a=" << a << ", b=" << b << '\n';
    }
};

int main() {
    Derived first;
    Derived second(12);
    first.print();
    second.print();
}
