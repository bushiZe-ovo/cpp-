#include <iostream>
#include <type_traits>
using namespace std;

class Parent {
public:
    int publicValue = 3;
protected:
    int protectedValue = 4;
private:
    int privateValue = 5;
public:
    int getPrivateValue() const { return privateValue; }
};

class PublicChild : public Parent {
public:
    int sum() const { return publicValue + protectedValue; }
};
class ProtectedChild : protected Parent {
public:
    int sum() const { return publicValue + protectedValue; }
};
class PrivateChild : private Parent {
public:
    int sum() const { return publicValue + protectedValue; }
};

int main() {
    PublicChild first;
    ProtectedChild second;
    PrivateChild third;
    cout << "public child sum: " << first.sum() << '\n';
    cout << "protected child sum: " << second.sum() << '\n';
    cout << "private child sum: " << third.sum() << '\n';
    cout << "private value via getter: " << first.getPrivateValue() << '\n';
    cout << boolalpha;
    constexpr bool publicConversion = is_convertible_v<PublicChild*, Parent*>;
    constexpr bool protectedConversion = is_convertible_v<ProtectedChild*, Parent*>;
    constexpr bool privateConversion = is_convertible_v<PrivateChild*, Parent*>;
    cout << "public conversion: " << publicConversion << '\n';
    cout << "protected conversion: " << protectedConversion << '\n';
    cout << "private conversion: " << privateConversion << '\n';
}
