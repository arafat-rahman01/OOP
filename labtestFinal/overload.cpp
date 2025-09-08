#include <iostream>
#include<math.h>
using namespace std;

class Operator {
private:
    double x, y, z;
public:
    Operator(double a, double b, double c) : x(a), y(b), z(c) {}

    // Binary '+' operator overload (adds two objects)
    Operator operator+(const Operator &o) {
        return Operator(x + o.x, y + o.y, z + o.z);
    }

    // Unary '+' operator overload (absolute values)
    Operator operator+() {
        return Operator(abs(x), abs(y), abs(z));
    }

    void display() {
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }
};

int main() {
    Operator obj1(-3, 4, -5), obj2(2, -7, 8);

    Operator sum = obj1 + obj2;  // Binary operator+
    Operator absoluteObj = +obj1; // Unary operator+
    Operator ab=+obj2;

    cout << "Sum: ";
    sum.display();

    cout << "Absolute of obj1: ";
    absoluteObj.display();
    ab.display();

    return 0;
}
