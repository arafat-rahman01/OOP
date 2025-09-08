#include<iostream>
using namespace std;
class Vector{
    int a[10],n;
public:
    friend istream & operator>>(istream &input,Vector &v);
    friend ostream & operator<<(ostream &output,Vector &v);
    friend Vector operator*(int x,Vector v1);
};

istream & operator >> (istream &input,Vector &v){
    input>>v.n;
    for(int i=0;i<v.n;i++){
        input>>v.a[i];
    }
    return input;
}

ostream & operator<<(ostream &output,Vector &v){
    for(int i=0;i<v.n;i++){
        output<<v.a[i];
    }
    return output;
}
Vector operator*(int x,Vector v1){
    Vector v2;
    for(int i=0;i<v1.n;i++){
        v2.a[i]=v1.a[i]*x;
    }
    v2.n=v1.n;
    return v2;
}
int main(){
    Vector v1,v2;
    cin>>v1;
    v2=10*v1;
    cout<<v2<<endl;
}