#include<bits/stdc++.h>
using namespace std;
class Complex{
    private:
        double real;
        double imag;
    public:
        Complex(double r=0, double i=0):real(r),imag(i){}

        void Display()const{
            cout<<real;
            if(imag>=0){
                cout<<"+"<<imag<<"i";
            }else{
                cout<<"-"<<-imag<<"i";
            }
        }

        Complex operator+(const Complex& other)const{
            return Complex(real+other.real,imag+other.imag);
        }
        Complex operator-(const Complex& other)const{
            return Complex(real-other.real,imag-other.imag);
        }

};
int main(){
    double real1,imag1,real2,imag2;
    cin>>real1>>imag1;
    Complex c1(real1,imag1);
    cin>>real2>>imag2;
    Complex c2(real2,imag2);
    Complex sum=c1+c2;
    Complex diff=c1-c2;
    sum.Display();
    cout<<endl;
    diff.Display();
    cout<<endl;
}