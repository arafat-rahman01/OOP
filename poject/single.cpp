#include<iostream>
using namespace std;
class Bank{
private:
    string owner;
    double balance;
public:
    Bank(string o,double b){
        owner=o;
        balance=b;
    }
    void depo(double bal){
        if(bal<=0){
            cout<<"Deposit amount must pe positive!"<<endl;
            return;
        }
        balance+=bal;
        cout << "Deposit: " << bal << " | New balance: " << balance << endl;

    }
    void withdraw(double bal){
        if(bal>balance){
            cout<<"Insufficent funds: "<<endl;
            return;
        }
        if(bal<=0){
            cout<<"Must be positive: "<<endl;
            return;
        }
        balance-=bal;
        cout<<"Withdraw: " << bal << " | New balance: " << balance << endl;
    }
    void show(){
        cout<<"Current balace for "<<owner<<": "<<balance<<endl;
    }
};
int main(){
    string name;
    double initialBalance;
    getline(cin,name);
    cin>>initialBalance;
    Bank acc(name,initialBalance);
    int c;double amount;
    while(true){
        cout << "\nChoose an option:\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Show Balance\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> c;
        if(c==1){
            cout<<"Enter deposite amount: ";
            cin>>amount;
            acc.depo(amount);
        }
        else if(c==2){
            cout<<"Enter withdraw amont: ";
            cin>>amount;
            acc.withdraw(amount);
        }else if(c==3){
            acc.show();
        }
        else if(c==4){
            cout<<"Exiting... Thank you!\n";
            break;
        }
        else{
            cout<<"Acca "<<endl;
        }
    }

}