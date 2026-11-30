#include <iostream>
using namespace std;

class A {
    int a;
public:
    explicit A(int value) : a(value) { cout << "A Constructor\n"; }
    void disp() const { cout << "a=" << a << '\n'; }
    ~A() { cout << "A Destructor\n"; }
};

class B {
    int b;
public:
    explicit B(int value) : b(value) { cout << "B Constructor\n"; }
    void disp() const { cout << "b=" << b << '\n'; }
    ~B() { cout << "B Destructor\n"; }
};

class C : public B, public A { // 基类顺序：先 B，后 A。
    int c;
public:
    explicit C(int value) : A(value + 2), B(value - 2), c(value) {
        cout << "C Constructor\n";
    }
    void disp() const {
        A::disp(); // 两个基类都有 disp，必须指定其中一个。
        B::disp();
        cout << "c=" << c << '\n';
    }
    ~C() { cout << "C Destructor\n"; }
};

int main() {
    C object(10);
    object.disp();
} // 离开 main 时按构造的相反顺序析构。
