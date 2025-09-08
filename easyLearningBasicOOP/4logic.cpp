#include<bits/stdc++.h>
using namespace std;
class BankAcc{
    private:
        int money;
    public:
    BankAcc(int m):money(m){}

    void depo(int amm){
        money+=amm;
        cout<<"Deposited "<<amm<<endl;
    }
    void with(int amm){
        money-=amm;
        cout<<"withdeaw "<<amm<<endl;
    }
    void dis(){
        cout<<"Current Balance "<<money<<endl;
    }
    
};
int main(){
     BankAcc b(1000);
     b.dis();
     b.depo(500);
     b.dis();
     b.with(300);
     b.dis();
}