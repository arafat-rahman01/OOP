#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    float gpa;
    
    //Parameterized constructor
    //Default constructor
    Student(){

    }
    // Constructor to initialize the object's data members  
    Student(string name, int roll,float gpa) {
        this->name = name;
        this->roll = roll;
        this->gpa = gpa;
    }
    Student(string name, int roll) {
        this->name = name;
        this->roll = roll;
    }
};

int main(){
    Student s1("John Doe", 123, 3.8); 
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Roll: "<<s1.roll<<endl;
    cout<<"GPA: "<<s1.gpa<<endl;

    Student S2("ARAFAT",123,3.2);
    cout<<"\nName: "<<S2.name<<endl;
    cout<<"Roll: "<<S2.roll<<endl;
    cout<<"GPA: "<<S2.gpa<<endl;

    Student S3("Jane Doe", 123);
    cout<<"\nName: "<<S3.name<<endl;
    cout<<"Roll: "<<S3.roll<<endl;
    cout<<"GPA: Not Available"<<endl; 
}