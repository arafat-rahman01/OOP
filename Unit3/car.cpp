// #include<bits/stdc++.h>
// using namespace std;
// class Car_service{
// private:
//     char make[20];
//     char model[20];
//     char no[20];
//     char status[20];
// public:
//     void getData(const char* make1,const char* model1,
//                 const char* no1,const char*status1){
//             strcpy(make,make1);
//             strcpy(model,model1);
//             strcpy(no,no1);
//             strcpy(status,status1);
//     }
//     void printStatus()const{
//         cout<<"Make :"<<make<<endl;
//         cout<<"Model :"<<model<<endl;
//         cout<<"No :"<<no<<endl;
//         cout<<"Status :"<<status<<endl;
//     }
//     void changeData(const char* no1,const char* status1){
//         if(strcmp(no,no1)==0){
//             strcpy(status,status1);
//             cout<<"Status update car no: "<<no<<endl;
//         }
//     }
// };
// int main(){
//     Car_service c[20];
//     char make1[20],model1[20],no1[20],status1[20],st[20];
//     for(int i=0;i<5;i++){
//         cout<<"Enter make, model, number, and status for car " << i + 1 << ": ";
//         cin>>make1>>model1>>no1>>status1;
//         c[i].getData(make1,model1,no1,status1);
//     }

//     cout<<"Print Car Status : "<<endl<<endl;
//     for (int i = 0; i < 5; i++) {
//         c[i].printStatus();
//         cout << endl;
//     }


//     cout<<endl<<"Enter the change car number: ";cin>>no1;
//     cout<<"Enter the new status: ";cin>>st;
//     for(int i=0;i<5;i++){
//         c[i].changeData(no1,st);
//     }

//     cout << "\nUpdated Car Details:\n";
//     for (int i = 0; i < 5; i++) {
//         c[i].printStatus();
//         cout << endl;
//     }

// }
#include <bits/stdc++.h>
using namespace std;

class CarService {
private:
    string make, model, no, status;

public:
    // Constructor to initialize data directly
    CarService(string make1, string model1, string no1, string status1) {
        make = make1;
        model = model1;
        no = no1;
        status = status1;
    }

    // Function to print status
    void printStatus() const {
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "No: " << no << endl;
        cout << "Status: " << status << endl;
    }

    // Function to change status
    void changeStatus(string no1, string status1) {
        if (no == no1) {
            status = status1;
            cout << "Status updated for car no: " << no << endl;
        }
    }
};

int main() {
    vector<CarService> cars;  // Dynamic array
    int n;
    cout << "Enter number of cars: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        string make, model, no, status;
        cout << "Enter make, model, number, and status for car " << i + 1 << ": ";
        cin >> make >> model >> no >> status;
        cars.push_back(CarService(make, model, no, status));  // Direct initialization
    }

    cout << "\nCar Status List:\n";
    for (const auto &car : cars) {
        car.printStatus();
        cout << endl;
    }

    string no, newStatus;
    cout << "\nEnter car number to update status: ";
    cin >> no;
    cout << "Enter new status: ";
    cin >> newStatus;

    for (auto &car : cars) {
        car.changeStatus(no, newStatus);
    }

    cout << "\nUpdated Car Status List:\n";
    for (const auto &car : cars) {
        car.printStatus();
        cout << endl;
    }

    return 0;
}
