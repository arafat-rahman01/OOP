#include<iostream>
using namespace std;
class Cricketer{
    public:
    string name;
    int runs;
    float avg;
    Cricketer(string name, int runs, float avg){
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }
};
int main(){  
    Cricketer c1("Rahul",32000,45);
    Cricketer* c2 = new Cricketer("Arafat",40000,43);
    cout<<c1.name<<""<<c1.runs;
    cout<<(*c2).name<<""<<(*c2).runs;
}