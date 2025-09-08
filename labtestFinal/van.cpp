#include<iostream>
using namespace std;
class House{
public:
    void hasLivingSpace(){
        cout<<"hasLivingSpace"<<endl;
    }
};
class van{
public:
    void canMove() {
        cout << "Campervan can move like a van.\n";
    }
};
class Campervan:public House,public van{
public:
    void show(){
        hasLivingSpace();
        canMove();
    }
};
int main(){
    Campervan m;
    m.show();
}