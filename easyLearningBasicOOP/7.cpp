#include<bits/stdc++.h>
using namespace std;
class Person{
    private:
        string name;
        string address;
    public:
        Person(string n,string a):name(n),address(a){}

        void changeAdd(string add){
            address=add;
        }
        void show(){
            cout<<"Name: "<<name<<" ";
            cout<<"Address: "<<address<<endl;
        }
};
int main(){
    Person p("ARAFAT","198.168.01");
    p.show();
    p.changeAdd("192.168.1.1");
    p.show();
}