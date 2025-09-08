#include<iostream>
using namespace std;
class Student{
private:
    char name[20];
    int t_marks;
    float percent;

public:
    void readData(){
        cin>>name>>t_marks;
    }
    void cal_per(){
        percent=t_marks/6;
    }
    void printData(){
        cout<<name<<percent;
    }
};
int main(){
    Student s[5];
    for(int i=0;i<4;i++){
        s[i].readData();
        s[i].cal_per();
    }
    for(int i=0;i<4;i++){
        s[i].printData();
    }
}