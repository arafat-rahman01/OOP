//Pre_Increment
#include <iostream>
using namespace std;

class PreIncrement {
    int a, b, c;
public:
    PreIncrement() { }
    PreIncrement(int a1, int b1, int c1) : a(a1), b(b1), c(c1) { }

    // Pre-increment operator overloading
    void operator++() {
        ++a; 
        ++b; 
        ++c;
    }

    void display() const {
        cout << a << " " << b << " " << c << endl;
    }
};

int main() {
    PreIncrement pre(2, 3, 4);
    ++pre;  // Pre-increment
    pre.display();  // Output will be 3 4 5
    return 0;
}

//Post_Increment
#include <iostream>
using namespace std;

class PostIncrement {
    int a, b, c;
public:
    PostIncrement() { }
    PostIncrement(int a1, int b1, int c1) : a(a1), b(b1), c(c1) { }

    // Post-increment operator overloading
    void operator++(int) {
        a++; 
        b++; 
        c++;
    }

    void display() const {
        cout << a << " " << b << " " << c << endl;
    }
};

int main() {
    PostIncrement post(2, 3, 4);
    post++;  // Post-increment
    post.display();  // Output will be 3 4 5
    return 0;
}
