#include<bits/stdc++.h>
using namespace std;

class Car{
    public:
    string brand;
    int price;
};

void print(Car c){
    cout<<"brand: "<<c.brand<<"   price: "<<c.price<<endl;
}

int main(){ 
    Car c1;
    c1.brand = "RR";
    c1.price=780000;

    Car c2;
    c2.brand = "SZ";
    c2.price=80000;

    Car c3;
    c3.brand = "Toyota Inc";
    c3.price=340000;

    print(c1);
    print(c2);
    print(c3);
}