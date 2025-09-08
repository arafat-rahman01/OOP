// #include<bits/stdc++.h>
// using namespace std;
// class car{
//     public:
//       char* name;

//       car(const char*str){
//          name=new char[strlen(str)+1];
//          strcpy(name,str);
//       }

//       car(const car&obj){
//         name=new char[strlen(obj.name)+1];
//         strcpy(name,obj.name);
//       }
//       ~car(){
//         delete[] name;
//       }
//       void display(){
//         cout<<name<<endl;
//       }
// };
// int main(){
//     car c("LAM");
//     car c1=c;
//     c.display();
//     c1.display();

//     c1.name[0]='B';
//     c1.name[1]='M';
//     c1.name[2]='W';
//     c.display();
//     c1.display();

    
// }


// 2
// #include <iostream>
// #include <cstring>
// using namespace std;

// class MultiPointer {
// public:
//     char* name;
//     char* address;

//     // Constructor
//     MultiPointer(const char* name, const char* address) {
//         this->name = new char[strlen(name) + 1];
//         strcpy(this->name, name);

//         this->address = new char[strlen(address) + 1];
//         strcpy(this->address, address);
//     }

//     // Deep Copy Constructor
//     MultiPointer(const MultiPointer& obj) {
//         name = new char[strlen(obj.name) + 1];
//         strcpy(name, obj.name);

//         address = new char[strlen(obj.address) + 1];
//         strcpy(address, obj.address);
//     }

//     // Destructor
//     ~MultiPointer() {
//         delete[] name;
//         delete[] address;
//     }

//     void display() {
//         cout << "Name: " << name << ", Address: " << address << endl;
//     }
// };

// int main() {
//     MultiPointer obj1("John", "123 Street");
//     MultiPointer obj2 = obj1; // Deep copy

//     obj2.name[0] = 'T'; // Modify obj2
//     obj1.display();     // obj1 remains unchanged
//     obj2.display();

//     return 0;
// }

// ///3

// #include <iostream>
// using namespace std;

// class DynamicArray {
// public:
//     int* arr;
//     int size;

//     // Constructor
//     DynamicArray(int n) {
//         size = n;
//         arr = new int[size];
//         for (int i = 0; i < size; i++) {
//             arr[i] = i + 1;
//         }
//     }

//     // Deep Copy Constructor
//     DynamicArray(const DynamicArray& obj) {
//         size = obj.size;
//         arr = new int[size];
//         for (int i = 0; i < size; i++) {
//             arr[i] = obj.arr[i];
//         }
//     }

//     // Destructor
//     ~DynamicArray() {
//         delete[] arr;
//     }

//     void display() {
//         for (int i = 0; i < size; i++) {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }
// };

// int main() {
//     DynamicArray obj1(5);
//     DynamicArray obj2 = obj1; // Deep copy

//     obj2.arr[0] = 99; // Modify obj2
//     obj1.display();   // obj1 remains unchanged
//     obj2.display();

//     return 0;
// }


// ///4
// #include <iostream>
// using namespace std;

// class RefPointer {
// public:
//     int* value;
//     int& ref;

//     // Constructor
//     RefPointer(int val) : ref(val) {
//         value = new int(val);
//     }

//     // Deep Copy Constructor
//     RefPointer(const RefPointer& obj) : ref(*obj.value) {
//         value = new int(*obj.value);
//     }

//     // Destructor
//     ~RefPointer() {
//         delete value;
//     }

//     void display() {
//         cout << "Value: " << *value << ", Reference: " << ref << endl;
//     }
// };

// int main() {
//     RefPointer obj1(10);
//     RefPointer obj2 = obj1; // Deep copy

//     *obj2.value = 20; // Modify obj2
//     obj1.display();   // obj1 remains unchanged
//     obj2.display();

//     return 0;
// }


#include <iostream>
#include <cstring>
using namespace std;

class Address {
public:
    char* street;

    Address(const char* str) {
        street = new char[strlen(str) + 1];
        strcpy(street, str);
    }

    Address(const Address& obj) {
        street = new char[strlen(obj.street) + 1];
        strcpy(street, obj.street);
    }

    ~Address() {
        delete[] street;
    }
};

class Person {
public:
    char* name;
    Address* address;

    // Constructor
    Person(const char* name, const char* street) {
        this->name = new char[strlen(name) + 1];
        strcpy(this->name, name);
        address = new Address(street);
    }

    // Deep Copy Constructor
    Person(const Person& obj) {
        name = new char[strlen(obj.name) + 1];
        strcpy(name, obj.name);
        address = new Address(*obj.address); // Deep copy of Address
    }

    ~Person() {
        delete[] name;
        delete address;
    }

    void display() {
        cout << "Name: " << name << ", Street: " << address->street << endl;
    }
};

int main() {
    Person obj1("John", "123 Street");
    Person obj2 = obj1; // Deep copy

    obj2.name[0] = 'T'; // Modify obj2
    strcpy(obj2.address->street, "456 Avenue");

    obj1.display(); // obj1 remains unchanged
    obj2.display();

    return 0;
}
