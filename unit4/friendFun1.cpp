#include<iostream>
using namespace std;

class complex2;

class complex1{

private:
    float real;
    float img;

public:
    void readData(float r,float i){
        real=r;
        img=i;
    }
    void Print(){
        cout<<real<<" +i"<<img;
    }
    friend complex1 sum(complex1 c1,complex2 c2);
};

class complex2{
    float real;
    float img;
public:
    void readData(float r,float i){
        real=r;
        img=i;
    }
    friend complex1 sum(complex1 c1,complex2 c2);
};

 complex1 sum(complex1 c1,complex2 c2){
    complex1 c3;
    c3.real=c1.real+c2.real;
    c3.img=c1.img+c2.img;
    return c3;
}

int main(){
    complex1 A1,A2;
    A1.readData(4.5,3.4);
    complex2 X1;
    X1.readData(2.4,5.2);
    A2=sum(A1,X1);
    A2.Print();
}