#include <iostream>
using namespace std;

class Age {
    int a;
public:
    Age() {
        cout << "Enter age of the person" << endl;
        cin >> a;
    }

    // Overloading the < operator
    bool operator<(Age p) {
        return a < p.a;
    }

    // Overloading the > operator
    bool operator>(Age p) {
        return a > p.a;
    }

    // Overloading the == operator
    bool operator==(Age p) {
        return a == p.a;
    }
};

int main() {
    Age P1;
    Age P2;
    if (P1 < P2) cout << "P1 is less than P2" << endl;
    else if(P1==P2) cout<<"Both are equal"<<endl;
    else cout << "P1 is greater than P2" << endl;
}
