#include<bits/stdc++.h>
using namespace std;
class Techer{ 
    public:
    string name;
    string dpt;
    string sub;
    string sal;

    void chageDpt(string newDpt){
        dpt=newDpt;
    }

    void setSal(string s){
        sal=s;
    }

    string getSal(){
        return sal;
    }
};

int main(){
   Techer t1;
   t1.name="ARAFAT";
   t1.dpt="CSE";
   t1.sub="CSE";
   t1.sal="600000";
   cout<<t1.sal<<" "<<t1.dpt<<" "<<t1.name<<endl;
   t1.chageDpt("ICT");
   cout<<t1.dpt<<endl;

   t1.setSal("7000");
   cout<<t1.getSal()<<endl;
   

}