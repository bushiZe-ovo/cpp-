#include <iostream>
using namespace std;

class Base {
protected:
    int a; // 编译器生成默认构造函数，但不会给 a 赋值。
};

class Derived : public Base {
private:
    int b;
public:
    Derived() : b(0) {}
    Derived(int value) : b(value) {}
    void printSafe() const {
        cout << "b=" << b << "; a 未初始化，不能读取" << '\n';
    }
};

int main() {
    Derived first;
    Derived second(12);
    first.printSafe();
    second.printSafe();
}
