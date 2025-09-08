#include<bits/stdc++.h>
using namespace std;
class Point{
    public:
        double x;
        double y;
    Point(double x,double y):x(x),y(y){}

    void calDis(double a,double b){
        double diff1=abs(x-a);
        double diff2=abs(y-b);
        double pre=diff1*diff1+diff2*diff2;
        double res=sqrt(pre);
        cout<<"Difference : "<<res<<endl;
    }

};
int main(){
    Point p(20,10);
    p.calDis(30,40);
}