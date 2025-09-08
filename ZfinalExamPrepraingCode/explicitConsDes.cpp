// #include <iostream>
// using namespace std;

// class Test {
// public:
//     Test() { // Constructor
//         cout << "Constructor Called!" << endl;
//     }
//     ~Test() { // Destructor
//         cout << "Destructor Called!" << endl;
//     }
// };

// int main() {
//     cout << "Creating Object Normally..." << endl;
//     Test obj1;  // Constructor automatically called

//     cout << "\nExplicitly Calling Constructor..." << endl;
//     Test obj2 = Test(); // Constructor explicitly called

//     cout << "\nExplicitly Calling Destructor..." << endl;
//     obj1.~Test(); // Explicitly calling destructor
//     obj2.~Test(); // Explicitly calling destructor

//     cout << "\nEnd of Program!" << endl;
//     return 0;
// }

// Creating Object Normally...
// Constructor Called!

// Explicitly Calling Constructor...
// Constructor Called!

// Explicitly Calling Destructor...
// Destructor Called!
// Destructor Called!

// End of Program!
// Destructor Called!
// Destructor Called!
// obj1 এবং obj2 তৈরি হলে Constructor call হয়।
// Destructor আমরা manually call করেছি, ফলে Destructor দুইবার extra call হয়েছে।
// Destructor শেষেও call হয়, কারণ main() শেষ হলে object গুলো auto-destroy হয়।

// #include <iostream>
// using namespace std;

// class Complex {
// public:
//     int real, imag;

//     // Normal constructor
//     Complex(int r = 0, int i = 0) : real(r), imag(i) {}

//     // Operator overloading for addition of two Complex numbers
//     Complex operator + (const Complex &obj) {
//         Complex res;
//         res.real = real + obj.real;
//         res.imag = imag + obj.imag;
//         return res;
//     }

//     // Operator overloading for addition of Complex number and an integer
//     Complex operator + (int value) {
//         Complex res;
//         res.real = real + value;
//         res.imag = imag;
//         return res;
//     }

//     // Friend function for addition where integer is on the left side
//     friend Complex operator + (int value, const Complex &obj) {
//         Complex res;
//         res.real = value + obj.real;
//         res.imag = obj.imag;
//         return res;
//     }

//     // Display function to print Complex number
//     void display() {
//         cout << real << " + " << imag << "i" << endl;
//     }
// };

// int main() {
//     Complex cmplx1(3, 4), cmplx2(1, 2), cmplx3;

//     cmplx3 = cmplx1 + cmplx2;
//     cout << "cmplx3 = cmplx1 + cmplx2: ";
//     cmplx3.display();

//     cmplx3 = cmplx1 + 5;
//     cout << "cmplx3 = cmplx1 + 5: ";
//     cmplx3.display();

//     cmplx3 = 5 + cmplx1;
//     cout << "cmplx3 = 5 + cmplx1: ";
//     cmplx3.display();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Base {
// public:
//     void show() {
//         cout << "Base class show function\n";
//     }
// };

// class Derived : public Base {
// public:
//     void show() {
//         cout << "Derived class show function\n";
//     }
// };

// int main() {
//     Base *basePtr;
//     Derived derivedObj;

//     basePtr = &derivedObj;

//     // Calling the show function using base class pointer
//     basePtr->show();  // This calls Base's show function due to static binding

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Example {
//     int value;
//     mutable int mutableValue;
// public:
//     Example(int v) : value(v), mutableValue(0) {}

//     void setValue(int v) {
//         value = v;
//     }

//     void display() const {
//         cout << "Value: " << value << endl;
//     }

//     void modifyMutableValue() const {
//         mutableValue++;
//     }

//     void showMutableValue() const {
//         cout << "Mutable Value: " << mutableValue << endl;
//     }
// };

// int main() {
//     Example obj(10);
//     obj.display();
//     obj.modifyMutableValue();
//     obj.showMutableValue();
    
// }



