#include<bits/stdc++.h>
using namespace std;
class Cir{
    public:
         double rad;
         double pi;
    Cir(double r,double p):rad(r),pi(p){}
    void dis(){
        cout<<"Circumference = "<<2*pi*rad<<endl;
    }

};
int main(){
    Cir c(8,3.1416);
    c.dis();
}