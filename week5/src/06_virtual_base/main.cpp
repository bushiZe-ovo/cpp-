#include <iostream>
using namespace std;

class Root {
public:
    int value = 0;
};
class Left : virtual public Root {};
class Right : virtual public Root {};
class Diamond : public Left, public Right {};

int main() {
    Diamond object;
    object.value = 42; // 虚继承使 Diamond 只有一份 Root。
    cout << "Left sees " << object.Left::value << '\n';
    cout << "Right sees " << object.Right::value << '\n';
    cout << "Same Root object: " << boolalpha
         << (static_cast<Root*>(static_cast<Left*>(&object)) ==
             static_cast<Root*>(static_cast<Right*>(&object))) << '\n';
}
