#include <iostream>
using namespace std;

class Base {
protected:
    int a;
public:
    explicit Base(int value) : a(value) {}
};

class Derived : public Base {
private:
    int b;
public:
    // Base 没有无参构造函数，两个派生类构造函数都要指定 Base 的参数。
    Derived() : Base(0), b(0) {}
    explicit Derived(int value) : Base(value), b(value) {}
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
