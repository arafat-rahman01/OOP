// #include<iostream>
// using namespace std;
// class Person{
// protected:
//     string name;
// public:    
//     Person(string n):name(n){}
//     virtual void show()=0;
// };
// class Student:public Person{
// protected:
//     string roll;
// public:
//     Student(string n,string r):Person(n),roll(r){}
//     void show()override{
//         cout<<"Student Name: "<<name<<" Roll: "<<roll<<endl;
//     }
// };
// class Staff:public Person{
// protected:
//     string catagory;
// public:
//     Staff(string n,string c):Person(n),catagory(c){}
//     void show()override{
//             cout<<"Student Name: "<<name<<" Catagory: "<<catagory<<endl;
//     }
// };

// class Prof:public Staff{
//     string legendProject;
// public:
//     Prof(string n,string c,string l):Staff(n,c),legendProject(l){}
//     void show()override{
//             cout<<"Student Name: "<<name<<" legendProject: "<<legendProject<<endl;
//     }
// };
// class AdminStaff:public Staff{
// protected:
//     string rank;
// public:
//     AdminStaff(string n,string c,string r):Staff(n,c),rank(r){}
//     void show()override{
//         cout<<"Adminstaff call"<<endl;
//     }
// };
// int main(){
//     Person *ptr;
//     Student s("Arafat","25");
//     ptr=&s;
//     ptr->show();


// }

// #include <iostream>
// using namespace std;

// // Base Class
// class Employee {
// public:
//     string name;
//     Employee(){}
//     Employee(string n) : name(n) {}
//     virtual void display() { cout << "Name: " << name << endl; }
// };

// // Single Inheritance
// class Developer : virtual public Employee {
// public:
//     Developer(string n) : Employee(n) {}
//     void display() override { 
//         Employee::display(); 
//     cout << "Role: Developer" << endl; }
// };

// // Hierarchical Inheritance
// class Manager : virtual public Employee {
// public:
//     Manager(string n) : Employee(n) {}
//     void display() override { Employee::display(); cout << "Role: Manager" << endl; }
// };

// class Intern : public Employee {
// public:
//     Intern(string n) : Employee(n) {}
//     void display() override { Employee::display(); cout << "Role: Intern" << endl; }
// };

// // Multilevel Inheritance
// class SeniorDeveloper : public Developer {
// public:
//     SeniorDeveloper(string n) : Developer(n) {}
//     void display() override { Employee::display(); cout << "Role: Senior Developer" << endl; }
// };

// // Multiple & Hybrid Inheritance
// class TechnicalLead : public Developer, public Manager {
// public:
//     TechnicalLead(string n) : Employee(n), Developer(n), Manager(n) {}
//     void display() override { Employee::display(); cout << "Role: Technical Lead" << endl; }
// };

// // Main Function
// int main() {
//     Developer d("Arafat");
//     Manager m("Rahim");
//     Intern i("Karim");
//     SeniorDeveloper sd("Hasan");
//     TechnicalLead tl("Sakib");

//     d.display();
//     m.display();
//     i.display();
//     sd.display();
//     tl.display();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// // অ্যাবস্ট্রাক্ট বেস ক্লাস
// class Person {
// public:
//     // পিউর ভার্চুয়াল ফাংশন যা এই ক্লাসটিকে অ্যাবস্ট্রাক্ট ক্লাস বানায়
//     virtual void performDuty() = 0;
    
//     // ভার্চুয়াল ফাংশন, ডেরাইভড ক্লাসে ওভাররাইড করা হবে
//     virtual void showRole() {
//         cout << "Person" << endl;
//     }

//     // ভার্চুয়াল ডেস্ট্রাক্টর যাতে ডেরাইভড ক্লাসগুলোর সঠিক ক্লিনআপ হয়
//     virtual ~Person() {}
// };

// // ডেরাইভড ক্লাস Professor
// class Professor : public Person {
// public:
//     void performDuty() override {
//         cout << "Conducts lectures" << endl;
//     }

//     void showRole() override {
//         cout << "Role: Professor" << endl;
//     }
// };

// // ডেরাইভড ক্লাস Student
// class Student : public Person {
// public:
//     void performDuty() override {
//         cout << "Attends classes" << endl;
//     }

//     void showRole() override {
//         cout << "Role: Student" << endl;
//     }
// };

// // ডেরাইভড ক্লাস AdminStaff
// class AdminStaff : public Person {
// public:
//     void performDuty() override {
//         cout << "Manages university records" << endl;
//     }

//     void showRole() override {
//         cout << "Role: Admin Staff" << endl;
//     }
// };

// int main() {
//     // ডেরাইভড ক্লাসের অবজেক্ট তৈরি
//     Professor prof;
//     Student student;
//     AdminStaff admin;

//     // বেস ক্লাস পয়েন্টার তৈরি
//     Person* ptr;

//     // ডায়নামিক ডিসপ্যাচ প্রদর্শন করার জন্য বেস ক্লাস পয়েন্টার ব্যবহার
//     ptr = &prof;
//     ptr->showRole();
//     ptr->performDuty();

//     ptr = &student;
//     ptr->showRole();
//     ptr->performDuty();

//     ptr = &admin;
//     ptr->showRole();
//     ptr->performDuty();

//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// // Product Class with Constructor Overloading
// class Product {
// public:
//     string name;
//     double price;

//     // Constructor 1: Only name
//     Product(string n) : name(n), price(0.0) {}

//     // Constructor 2: Name and price
//     Product(string n, double p) : name(n), price(p) {}

//     void display() {
//         cout << "Product: " << name << ", Price: " << price << endl;
//     }
// };

// // Cart Class with Function Overloading and Operator Overloading
// class Cart {
// private:
//     vector<Product> items;
//     double totalPrice;

// public:
//     Cart() : totalPrice(0.0) {}

//     // Add item: Name and quantity
//     void addItem(string productName, int quantity) {
//         Product p(productName, 10.0 * quantity);  // Assuming price 10 for each product
//         totalPrice += p.price;
//         items.push_back(p);
//     }

//     // Add item: Name, quantity, and discount
//     void addItem(string productName, int quantity, double discount) {
//         Product p(productName, 10.0 * quantity);
//         p.price -= (p.price * discount / 100);  // Apply discount
//         totalPrice += p.price;
//         items.push_back(p);
//     }

//     // Add item: Name, quantity, and membership discount
//     void addItem(string productName, int quantity, double discount, bool membership) {
//         Product p(productName, 10.0 * quantity);
//         p.price -= (p.price * discount / 100);  // Apply discount
//         if (membership) {
//             p.price -= (p.price * 5 / 100);  // Extra 5% discount for members
//         }
//         totalPrice += p.price;
//         items.push_back(p);
//     }

//     // Overload + operator to combine two carts
//     Cart operator+(const Cart& c) {
//         Cart newCart;
//         newCart.totalPrice = this->totalPrice + c.totalPrice;
//         return newCart;
//     }

//     // Display cart details
//     void display() {
//         cout << "Cart Items:" << endl;
//         for (const auto& item : items) {
//             item.display();
//         }
//         cout << "Total Price: " << totalPrice << endl;
//     }
// };

// // Main function
// int main() {
//     // Create two Cart objects
//     Cart cart1, cart2;

//     // Add items to cart1 and cart2
//     cart1.addItem("Laptop", 2);
//     cart1.addItem("Mobile", 1, 10);  // 10% discount
//     cart2.addItem("Tablet", 3, 20, true); // 20% discount and membership

//     // Display items in both carts
//     cout << "\nCart 1:" << endl;
//     cart1.display();

//     cout << "\nCart 2:" << endl;
//     cart2.display();

//     // Combine the carts and display the total price
//     Cart combinedCart = cart1 + cart2;
//     cout << "\nCombined Cart:" << endl;
//     combinedCart.display();

//     return 0;
// }
