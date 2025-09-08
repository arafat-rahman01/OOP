// #include<bits/stdc++.h>
// using namespace std;
// class car{
//     public:
//       char* name;

//       car(const char*str){     //Dynamically Memeory copy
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

// #include<bits/stdc++.h>
// using namespace std;
// class Car{
// public:
//     char* name;

//     Car(const char*name){
//         this->name=new char[strlen(name)+1];
//         strcpy(this->name,name);
//     }
//     Car(const Car& obj){
//         name=new char[strlen(obj.name)+1];
//         strcpy(name,obj.name);
//     }
//     ~Car(){
//         delete[] name;
//     }
//     void display(){
//         cout<<"Name: "<<name<<endl;
//     }

// };
// int main(){
//     Car c1("Aaraft");
//     Car c2=c1;
//     c1.display();
//     c1.name[0]='L';
//     c1.name[1]='k';
//     c1.display();
//     c2.display();
// }

// #include <bits/stdc++.h>
// using namespace std;

// class ABC
// {
//     int x, y; // Private variables
// public:
//     void getXY(int x, int y)
//     {
//         this->x = x;
//         this->y = y;
//     }

//     ABC &setX(int a)
//     {
//         x = a;
//         return *this; // Returns reference to the current object
//     }
//     ABC &setY(int b)
//     {
//         y = b;
//         return *this; // Returns reference to the current object
//     }
//     void printXY()
//     {
//         cout << "x = " << x << endl;
//         cout << "y = " << y << endl;
//     }
// };
// int main()
// {
//     ABC obj;
//     obj.getXY(10, 10);
//     obj.printXY();

//     obj.setX(20).setY(30); // Function chaining using a single object
//     obj.printXY();
// }
#include<iostream> 
#include<cstring> 
#include<bits/stdc++.h> 
using namespace std; 
class student{ 
private: 
    char name[20]; 
    int rn; 
    char div; 
    char prog[20]; 
    char dept[20]; 
public: 
    void input1(){ 
        cout<<"Enter the name of the student Deatils "<<endl; 
        cin>>name>>rn; 
    } 
    void input2(){ 
        cout<<"input 2"<<endl; 
        cin>>div>>prog>>dept; 
    } 
    void print() { 
        cout << "Name of student is: " << name << endl; 
        cout << "Roll no is: " << rn << endl; 
        cout << "Division is: " << div << endl; 
        cout << "Program is: " << prog << endl; 
        cout << "Department is: " << dept << endl; 
    } 
    void operator=(student s){ 
        div=s.div; 
        strcpy(prog,s.prog); 
        strcpy(dept,s.dept); 
    } 
 
}; 
int main(){ 
    student s[10]; 
    s[0].input1(); 
    s[0].input2(); 
     
    for (int i = 1; i < 5; i++) { 
        s[i].input1(); 
        s[i] = s[0]; 
    } 
 
    for (int i = 0; i < 5; i++) { 
        s[i].print(); 
    } 
} 
