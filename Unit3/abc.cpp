#include<bits/stdc++.h>
using namespace std;
class car{
    char make[20];
    char model[20];
    char no[20];
    char status[20];
public:
    void getData(const char* make1,const char* model1,
                const char* no1,const char* status1){
        
        strcpy(make,make1);
        strcpy(model,model1);
        strcpy(no,no1);
        strcpy(status,status1);
    }
    void printData()const{
        cout<<"Make :"<<make<<endl;
        cout<<"Model :"<<model<<endl;
        cout<<"No :"<<no<<endl;
        cout<<"Status :"<<status<<endl;
    }
    void changeData(const char* no1,const char* status1){
        if(strcmp(no,no1)==0){
            strcpy(status,status1);
            cout<<"Status update no"<<no<<endl;
        }
    }
};
int main(){
    car c[20];
    char make1[20],model1[20],no1[20],status1[20],st[20];
    for(int i=0;i<5;i++){
        cin>>make1>>model1>>no1>>status1;
        c[i].getData(make1,model1,no1,status1);
    }
    
}
