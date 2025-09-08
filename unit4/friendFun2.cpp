#include <iostream>
using namespace std;

class ExternalMarks; // Forward declaration

class InternalMarks {
private:
    int oop, math, se, ds;

public:
    void readData() {
        cout << "Enter the internal marks (OOP, Math, SE, DS): ";
        cin >> oop >> math >> se >> ds;
    }

    friend void Sum(InternalMarks i, ExternalMarks e);
};

class ExternalMarks {
private:
    int oop, math, se, ds;

public:
    void readData() {
        cout << "Enter the external marks (OOP, Math, SE, DS): ";
        cin >> oop >> math >> se >> ds;
    }

    friend void Sum(InternalMarks i , ExternalMarks e);
};

void Sum(InternalMarks i, ExternalMarks e) {
    int tm = i.math + e.math;
    int to = i.oop + e.oop;
    int ts = i.se + e.se;
    int td = i.ds + e.ds;

    cout << "\nTotal Marks:" << endl;
    cout << "Math: " << tm << endl;
    cout << "OOP: " << to << endl;
    cout << "SE: " << ts << endl;
    cout << "DS: " << td << endl;
}

int main() {
    InternalMarks i;
    ExternalMarks e;
    
    i.readData(); // Internal marks input
    e.readData(); // External marks input

    Sum(i, e); // Pass objects to Sum function

    return 0;
}
