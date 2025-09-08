#include <iostream>
#include <cstring>

using namespace std;

class Student {
    char name[40];
    int rn;
    char div;
    char prog[20];
    char dept[20];

public:
    void input1() {
        cout << "Enter student details (name, roll no):" << endl;
        cin >> name >> rn;
    }

    void input2() {
        cout << "Enter student details (div, prog, and dept):" << endl;
        cin >> div >> prog >> dept;
    }

    void print() {
        cout << "Name of student is: " << name << endl;
        cout << "Roll no is: " << rn << endl;
        cout << "Division is: " << div << endl;
        cout << "Program is: " << prog << endl;
        cout << "Department is: " << dept << endl;
    }

    void operator=(Student s) {
        div = s.div; // 1 ta char tai strcpy use kora hoy nai
        strcpy(prog, s.prog);
        strcpy(dept, s.dept);
    }
};

int main() {
    Student s[10];

    s[0].input1();
    s[0].input2();

    for (int i = 1; i < 5; i++) {
        s[i].input1();
        s[i] = s[0];
    }

    for (int i = 0; i < 5; i++) {
        s[i].print();
    }

    // প্রথমে s[0] অবজেক্টের জন্য name & roll number ইনপুট নেওয়া হয়।
    // তারপর s[0]-এর জন্য div, prog, dept ইনপুট নেওয়া হয়।
    // এরপর s[1] থেকে s[4] পর্যন্ত শুধু name & roll number ইনপুট নেওয়া হয়।
    // s[i] = s[0]; অপারেটরের কারণে s[0] এর div, prog, dept-এর মান s[1] থেকে s[4] পর্যন্ত কপিই থাকে।
    // শেষে সব Student অবজেক্ট প্রিন্ট করা হয়, যেখানে name & roll number আলাদা, কিন্তু div, prog, dept একই থাকে।

    return 0;
}
