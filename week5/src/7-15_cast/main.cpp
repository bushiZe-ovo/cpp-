#include <iostream>
using namespace std;

struct Base1 { int x; };
struct Base2 { float y; };
struct Derived : Base1, Base2 {};

int main() {
    Derived* derived = new Derived{};
    derived->x = 1;
    derived->y = 2.0f;

    // 从 Derived* 直接转换，编译器会调整到 Base2 子对象的位置。
    Base2* secondBase = static_cast<Base2*>(derived);
    cout << "Derived y: " << derived->y << '\n';
    cout << "Base2 y: " << secondBase->y << '\n';

    void* startAddress = derived;
    void* base2Address = secondBase;
    cout << boolalpha << "Base2 has different address: "
         << (startAddress != base2Address) << '\n';

    // 必须保留原始 Derived*，不能通过无虚析构函数的 Base2* 删除。
    delete derived;
}
