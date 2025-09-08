#include <iostream>
using namespace std;

class Base {
public:
    virtual void display() { cout << "Base class" << endl; }
};

class Derived : public Base {
public:
    void display() override { cout << "Derived class" << endl; }
};

int main() {
    Base* ptr;
    Derived obj;
    ptr = &obj;
    ptr->display(); // Derived class
    return 0;
}
