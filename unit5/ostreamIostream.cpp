#include <iostream>
using namespace std;

class Complex {
private:
    float real, imag;
public:
    // ডিফল্ট কনস্ট্রাক্টর যোগ করা হলো
    Complex() : real(0), imag(0) {}

    // ফ্রেন্ড ফাংশন (const ব্যবহার করা হয়েছে)
    friend ostream& operator<<(ostream &output, const Complex &c);
    friend istream& operator>>(istream &input, Complex &c);
};

// `ostream` অপারেটর ওভারলোড (const ব্যবহার)
ostream& operator<<(ostream &output, const Complex &c) {
    output << c.real << " + i" << c.imag;
    return output;
}
// `istream` অপারেটর ওভারলোড
istream& operator>>(istream &input, Complex &c) {
    cout << "Enter Real Part: ";
    input >> c.real;
    cout << "Enter Imaginary Part: ";
    input >> c.imag;
    return input;
}

int main() {
    Complex c1;
    cin >> c1;
    cout << "The complex number is: " << c1 << endl;
    return 0;
}
// Example 2: I/O of vector data and multiplication - Using friend function

#include<iostream>
using namespace std;

class Vector
{
    int a[10], n;
    public:
        friend istream & operator >> (istream &input, Vector &c);
        friend ostream & operator << (ostream &output, Vector &c);
        friend Vector operator *(int x, Vector V1);
};

istream & operator >> (istream &input, Vector &v)
{
    input >> v.n;
    for(int i = 0; i < v.n; i++)
        input >> v.a[i];
    return input;
}

ostream & operator << (ostream &output, Vector &v)
{
    for(int i = 0; i < v.n; i++)
        output << v.a[i];
    return output;
}

Vector operator *(int x, Vector V1)
{
    Vector V2;
    for(int i = 0; i < V1.n; i++)
        V2.a[i] = V1.a[i] * x;
    V2.n = V1.n;
    return V2;
}

int main()
{
    Vector V1, V2;
    cout << "Input the size and values of vector" << endl;
    cin >> V1;
    V2 = 10 * V1;
    cout << endl << "vector values after multiplication" << endl;
    cout << V2;
}

