// //Example 1

// #include<iostream>
// using namespace std;

// class Student{
// public:
//     char name[20];
//     float totalMarks;
//     float per;
// public:
//     void readData(){
//         cin>>name>>totalMarks;
//     }
//     void calculateData(int noOfSub){
//         per = totalMarks / noOfSub;
//     }
//     void printData(){
//         cout << "Name: " << name << "  Percentage: " << per << "%" << endl;
//     }
//     static void Average(Student s[], int n){
//         float sum = 0, avrg_per;
//         for(int i = 0; i < n; i++){
//             sum += s[i].per;
//         }
//         avrg_per = sum / n;
//         cout << "Average Percentage: " << avrg_per << "%" << endl;
//     }
// };

// int main(){
//     Student s[3];
//     for(int i = 0; i < 3; i++){
//         s[i].readData();
//         s[i].calculateData(6);
//         s[i].printData();
//     }

//     Student::Average(s, 3);

// }


///Example 2///
// #include<iostream>
// using namespace std;
// class Complex{
// private:
//     float real,imag;
// public:
//     void readData(){
//         cin>>real>>imag;
//     }
//     Complex addNum(Complex c1,Complex c2){
//         Complex c3;
//         c3.real=c1.real+c2.real;
//         c3.imag=c1.imag+c2.imag;
//         return c3;
//     }
//     void printData(){
//         cout<<real<<" +i"<<imag<<endl;
//     }
// };
// int main(){
//     Complex c1,c2,c3;
//     c1.readData();
//     c2.readData();
//     c3=c3.addNum(c1,c2);
//     c3.printData();
// }

// problem 1

// #include<iostream>
// using namespace std;
// class addmission{
// private:
//     string name;
//     float percentage;
//     float merit_No;
// public:
//     void readData(){
//         cin>>name>>percentage;
//     }
//     void sorting(addmission s[],int n){
//         for(int i=0;i<n-1;i++){
//             for(int j=0;j<n-i-1;j++){
//                 if(s[j].percentage<s[j+1].percentage){
//                     addmission temp=s[j];
//                     s[j]=s[j+1];
//                     s[j+1]=temp;
//                 }
//             }
//         }
//     }
//     void assMerit(addmission s[],int n){
//         for(int i=0;i<n;i++){
//             s[i].merit_No=i+1;
//         }
//     }
//     void printData(){
//         cout<<" Name: "<<name<<" Percentise: "<<percentage<<" Merit Number: "<<merit_No<<endl;
//     }
// };

// int main(){
//     int a;
//     cout<<"Enter the number of Student: ";
//     cin>>a;
//     addmission s[a];
//     for(int i=0;i<a;i++){
//         s[i].readData();
//     }
//     s[0].sorting(s,a);
//     s[0].assMerit(s,a);
//     for(int i=0;i<a;i++){
//         s[i].printData();
//     }
// }


//Practise problem 2

#include<iostream>
#include<vector>
using namespace std;
class Car{
private:
    string make,model,number,status;
public:
    Car(string ma,string mo,string n,string s):make(ma),model(mo),number(n),status(s){}
    void printSataus()const{
        cout<<make<<model<<number<<status;
    }
    void cngSatus(string n,string sta){
        if(number==n){
            status=sta;
            cout<<"SuccesFully update : "<<n<<endl;
        }
    }

};
int main(){
    vector<Car> c;
    int n;cin>>n;
    for(int i=0;i<n;i++){
        string make,model,no,status;
        cin>>make>>model>>no>>status;
        c.push_back(Car(make,model,no,status));
    }
    cout<<"\n Car Staus: \n";
    for(const auto &car:c){
        car.printSataus();
        cout<<endl;
    }
    
    string no,newStatus;
    for( auto &car:c){
        car.cngSatus(no,newStatus);
    }
    cout<<"\n Updated Car Staus: \n";
    for(const auto &car:c){
        car.printSataus();
        cout<<endl;
    }
}