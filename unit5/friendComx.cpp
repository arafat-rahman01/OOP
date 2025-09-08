#include <iostream>
using namespace std;

class complex {
    double real, imag;

public:
    complex() {}
    complex(double r, double i) : real(r), imag(i) {}

    // Friend functions for operator overloading
    friend complex operator+(complex c1, complex c2);
    friend complex operator*(complex c1, complex c2);

    void printComplex() {
        cout << real << "+i" << imag;
    }
};

// Implementation of friend functions
complex operator+(complex c1, complex c2) {
    return complex(c1.real + c2.real, c1.imag + c2.imag);
}

complex operator*(complex c1, complex c2) {
    return complex(c1.real * c2.real - c1.imag * c2.imag, c1.real * c2.imag + c1.imag * c2.real);
}

// Main function
int main() {
    complex a(2.3, 3.4);
    complex b(2.8, 3.6);
    complex c, d;

    c = a + b;  // invoking + operator function
    c.printComplex();
    cout << endl;

    d = a * b;  // invoking * operator function
    d.printComplex();
    cout << endl;

    return 0;
}
