#include <iostream>
using namespace std;

class B1 {
public:
    explicit B1(int value) { cout << "constructing B1 " << value << '\n'; }
};
class B2 {
public:
    explicit B2(int value) { cout << "constructing B2 " << value << '\n'; }
};
class B3 {
public:
    B3() { cout << "constructing B3 *\n"; }
};

class C : public B2, public B1, public B3 {
    B1 memberB1;
    B2 memberB2;
    B3 memberB3;
public:
    C(int a, int b, int c, int d)
        : B1(a), memberB2(d), memberB1(c), B2(b) {}
};

int main() {
    C object(1, 2, 3, 4);
}
