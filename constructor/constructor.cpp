#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
     string name;
     int roll;

    Student(Student &orgObj):name(orgObj.name),roll(orgObj.roll) {
        cout<<"HI i,m copy const...\n";
    }

    Student(string n,int r):name(n),roll(r){}

    void show(){
        cout<<name<<" "<<roll;
    }
};
int main(){
    Student s("ARAFAT",25);
    Student s2(s);
    s2.show();

}
