#include<bits/stdc++.h>
using namespace std;
class admission{

        string name;
        float per;
        int meritNo;
public:
    void readData(){
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"enter percentise: ";
        cin>>per;
    }
    void perintMerit(){
        cout<<"Name "<<name<<", percintise "
        <<per<< ", Merit No: " << meritNo << endl;       
    }
    void sorting(admission student[],int n){
       for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (student[j].per < student[j + 1].per) {
                    admission temp = student[j];
                    student[j] = student[j + 1];
                    student[j + 1] = temp;
                }
            }
        } 
    }

    void assMerit(admission student[],int n){
        for(int i=0;i<n;i++){
            student[i].meritNo=i+1;
        }
    }

};


int main(){
    int x;
    cout<<"Enter the value of x = ";
    cin>>x;
    admission s[x];
    for(int i=0;i<x;i++){
        s[i].readData();
    }

    s[0].sorting(s,x);
    s[0].assMerit(s,x);
    
    for(int i=0;i<x;i++){
        s[i].perintMerit();
    }
}