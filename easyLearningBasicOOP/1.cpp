#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
       string name;
       int age;
       string grade;
    Student(string n,int a,string g):name(n),age(a),grade(g){}
    void display(){
        cout<<name<<" "<<age<<" "<<grade;
    }

};
int main(){
    Student s("Arafat",25,"A+");
    s.display();
}