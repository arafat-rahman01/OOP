#include<bits/stdc++.h>
using namespace std;
class Rec{
    public:
      int len;
      int wid;
    Rec(int l,int w):len(l),wid(w){}
    void Area(){
        cout<<"Area = "<<len*wid<<endl;
    }
    void Peri(){
        cout<<"Perimiter = "<<2*(len+wid)<<endl;
    }
    
};
int main(){
    Rec r(5,8);
    r.Area();
    r.Peri();
}