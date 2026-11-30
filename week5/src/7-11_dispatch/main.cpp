#include <iostream>
using namespace std;

class BaseClass {
public:
    void fn1() const { cout << "BaseClass::fn1\n"; }
    virtual void fn2() const { cout << "BaseClass::fn2\n"; }
    virtual ~BaseClass() = default;
};

class DerivedClass : public BaseClass {
public:
    void fn1() const { cout << "DerivedClass::fn1\n"; }
    void fn2() const override { cout << "DerivedClass::fn2\n"; }
};

int main() {
    DerivedClass object;
    BaseClass* basePointer = &object;
    DerivedClass* derivedPointer = &object;

    cout << "Derived object:\n";
    object.fn1(); object.fn2();
    cout << "Base pointer:\n";
    basePointer->fn1(); basePointer->fn2();
    cout << "Derived pointer:\n";
    derivedPointer->fn1(); derivedPointer->fn2();
}
