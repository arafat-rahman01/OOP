#include<bits/stdc++.h>
using namespace std;
class Deep{
    public:
    char* data;
    int number;

    Deep(const char* str,int num){
        data=new char[strlen(str)+1];
        strcpy(data,str);
        number=num;
    }
    Deep(const Deep& obj){  //pass by ref
        data=new char[strlen(obj.data)+1];
        strcpy(data,obj.data);
        number=obj.number;
    }
    ~Deep(){
        delete[] data;
    }
    void disply(){
        cout<<data<<" "<<number<<endl;
    }
};
int main(){
    Deep obj1("Hi...",25);
    Deep obj2=obj1;
    obj1.disply();
    obj2.disply();

    obj2.data[0]='j';
    obj2.data[2]='g';
    
    obj1.disply();
    obj2.disply();
}