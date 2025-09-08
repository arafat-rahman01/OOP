#include <iostream>
#include <cstring>
using namespace std;

class Person {
private:
    char* name;
    int age;

public:
    // Constructor
    Person(const char* name, int a) {
        this->name = new char[strlen(name) + 1];  // Allocate memory for name
        strcpy(this->name,name);  // Copy name
        age = a;
    }

    // Copy constructor for deep copy
    Person(const Person& other) {
        name = new char[strlen(other.name) + 1];  // Allocate new memory for name
        strcpy(name, other.name);  // Copy the name
        age = other.age;  // Copy age
    }

    // Destructor
    ~Person() {
        delete[] name;  // Free dynamically allocated memory
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Person p1("John", 30);  // Original object
    Person p2 = p1;  // Deep copy using the copy constructor

    cout << "Original Person: ";
    p1.display();
    cout << "Copied Person: ";
    p2.display();

    return 0;
}
