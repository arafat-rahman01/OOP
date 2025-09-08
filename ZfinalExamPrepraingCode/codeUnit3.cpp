#include<iostream>
using namespace std;

class Number {
private:
    int value;
public:
    Number(int v = 0) : value(v) {}

    // Prefix Overloading (++a)
    Number operator++() {
        ++value;
        return *this;
    }

    // Postfix Overloading (a++)
    Number operator++(int) {
        Number temp = *this;
        value++;
        return temp;
    }

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Number num(5);

    ++num;  // Prefix increment
    num.display();  // Output: 6

    num++;  // Postfix increment
    num.display();  // Output: 7

    return 0;
}
