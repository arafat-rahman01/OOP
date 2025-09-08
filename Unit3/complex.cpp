// #include <iostream>
// using namespace std;

// class Complex {
// private:
//     double real;
//     double imag;

// public:
//     // Constructor
//     Complex(double r = 0, double i = 0) : real(r), imag(i) {}

//     // Method to display the complex number
//     void display() const {
//         cout << real;
//         if (imag >= 0)
//             cout << " + " << imag << "i";
//         else
//             cout << " - " << -imag << "i";
//     }

//     // Overload + operator for addition
//     Complex operator+(const Complex& other) const {
//         return Complex(real + other.real, imag + other.imag);
//     }

//     // Overload - operator for subtraction
//     Complex operator-(const Complex& other) const {
//         return Complex(real - other.real, imag - other.imag);
//     }
// };

// int main() {
//     double real1, imag1, real2, imag2;

//     cout << "Enter the real and imaginary parts of the first complex number: ";
//     cin >> real1 >> imag1;
//     Complex c1(real1, imag1);

//     cout << "Enter the real and imaginary parts of the second complex number: ";
//     cin >> real2 >> imag2;
//     Complex c2(real2, imag2);

//     Complex sum = c1 + c2;
//     Complex diff = c1 - c2;

//     cout << "The sum of the two complex numbers is: ";
//     sum.display();
//     cout << endl;

//     cout << "The difference of the two complex numbers is: ";
//     diff.display();
//     cout << endl;

//     return 0;
// }


#include <iostream>
using namespace std;

// Complex class definition
class Complex {
private:
    float real;  // Real part
    float imag;  // Imaginary part

public:
    // Function to read data
    void readData() {
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    // Function to display complex number
    void display() const {
        if (imag >= 0)
            cout << real << " + " << imag << "i" << endl;
        else
            cout << real << " - " << -imag << "i" << endl;
    }

    // Function to add two complex numbers
    Complex add(const Complex &c) const {
        Complex result;
        result.real = real + c.real;
        result.imag = imag + c.imag;
        return result;
    }

    // Function to subtract two complex numbers
    Complex subtract(const Complex &c) const {
        Complex result;
        result.real = real - c.real;
        result.imag = imag - c.imag;
        return result;
    }
};

// Main function
int main() {
    Complex c1, c2, sum, diff;

    // Read data for the first complex number
    cout << "Enter first complex number:" << endl;
    c1.readData();

    // Read data for the second complex number
    cout << "Enter second complex number:" << endl;
    c2.readData();

    // Add and subtract complex numbers
    sum = c1.add(c2);
    diff = c1.subtract(c2);

    // Display results
    cout << "\nFirst Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    cout << "\nSum: ";
    sum.display();

    cout << "Difference: ";
    diff.display();

    return 0;
}
