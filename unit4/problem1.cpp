// Scope of the class

// #include<bits/stdc++.h>
// using namespace std;
// class volume{
// public:
//     double v;

//     double volCube(double s){
//        v=s*s*s;
//        return v;
//     }

//     double volSp(double r){
//         v=(4/3)*3.14*r*r*r;
//         return v;
//     }
//     double volCy(double r,double h){
//         v=3.14*r*r*h;
//         return v;
//     }
// };
// int main(){
//     class volume{
//         double v;
//     public:
//         double vol(double s,double h){
//             v=3.14*s*s*(h/3);
//             return v;
//         }

//     };
//     volume VL;
//     double addV;
//     ::volume vG;
//     addV=VL.vol(3.0,6.0)+vG.volCube(5)+vG.volCy(3,7)+vG.volSp(5);
//     cout<<addV<<endl;
//}

// #include<iostream>
// #include<vector>
// using namespace std;
// class Admission{
//     string name;
//     double per;
//     double merit;
// public:
//     void readData(){
//         cin>>name>>per;
//     }
//     void print(){
//         cout<<name<<" "<<merit<<" ";
//     }
//     void sorting(Admission s[],int n);
    
//     void assignMerit(Admission s[],int n);
// };
// void Admission :: sorting(Admission s[],int n){
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(s[j].per<s[j+1].per){
//                 Admission temp=s[j];
//                 s[j]=s[j+1];
//                 s[j+1]=temp;
//             }
//         }
//     }
// }
// void Admission :: assignMerit(Admission s[],int n){
//     for(int i=0;i<n;i++){
//          s[i].merit=i+1;
//     }
// }

// int main(){
//     int n;cin>>n;
//     Admission s[n];
//     for(int i=0;i<n;i++){
//         s[i].readData();
//     }
//     s[0].sorting(s,n);
//     s[0].assignMerit(s,n);
//     for(int i=0;i<n;i++){
//         s[i].print();
//     }
// }

//Friend Function
// #include<iostream>
// using namespace std;
// class complex2;
// class complex1{
// private:
//     double real,imag;
// public:
//     void readData(double r,double i){
//         real=r;
//         imag=i;
//     }
//     void printData(){
//         cout<<"Real: "<<real<<" +i"<<" Imag: "<<imag<<endl;
//     }
//     friend complex1 sum(complex1 c1,complex2 c2);
// };
// class complex2{
//     private:
//         double real,imag;
//     public:
//     void readData(double r,double i){
//         real=r;
//         imag=i;
//     }
        
//     friend complex1 sum(complex1 c1,complex2 c2);
// };
// complex1 sum(complex1 c1,complex2 c2){
//     complex1 c3;
//     c3.real=c1.real+c2.real;
//     c3.imag=c1.imag+c2.imag;
//     return c3;
// }

// int main(){
//     complex1 c1,c2;
//     c1.readData(3.0,2.7);
//     complex2 x1;
//     x1.readData(4.5,3.8);
//     c2=sum(c1,x1);
//     c2.printData();
// }

//This pointer

// #include<iostream>
// using namespace std;
// class ABC {
//     int x, y;  // Private variables
// public:
//     void getXY(int x, int y) {
//         this->x = x;
//         this->y = y;
//     }

//     ABC &setX(int a) { 
//         x = a;  
//         return *this;  // Returns reference to the current object
//     }

//     ABC &setY(int b) { 
//         y = b;  
//         return *this;  // Returns reference to the current object
//     }

//     void printXY() {
//         cout << "x = " << x << endl;
//         cout << "y = " << y << endl;
//     }
// };
// int main() {
//     ABC obj;  
//     obj.getXY(10, 10);
//     obj.printXY();
    
//     obj.setX(20).setY(30);  // Function chaining using a single object
//     obj.printXY();
// }

// #include<iostream>
// using namespace std;

// class Sales;
// class Employee{
// private:
//     string name;
//     int id;
//     string dept;
//     float sal;
// public:
//     void readData(){
//         cin>>name>>id>>dept>>sal;
//     }
//     void display(){
//         cout<<name<<id<<dept<<sal;
//     }
//     friend class Sales;
// };
// class Sales{
// private:
//     int unitSold;
// public:
//     void readSalesData(){
//         cin>>unitSold;
//     }
//     void calculateData(const Employee& emp)const{
//         float i=0;
//         if(unitSold>150){
//             i=0.30*emp.sal;
//         }
//         cout<<i<<endl;

//     }
// };
// int main(){

// }