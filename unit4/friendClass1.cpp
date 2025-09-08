// #include<iostream>
// using namespace std;
// class Sales;
// class Employee{
// private:
//     string name;
//     string id;
//     string dept;
//     float sal;
// public:
//     void readData(){
//         cout<<"Enter the input of this: ";
//         cin>>name>>id>>dept>>sal;
//     }
//     void displayData()const{
//         cout<<name<<endl;
//         cout<<id <<endl;
//         cout<< dept<<endl;
//         cout<< sal<<endl;
//     }
//     friend class Sales;
// };

// class Sales{
// private:
//     int sold;
// public:
//     void readSal(){
//         cout<<"Sold : ";
//         cin>>sold;
//     }
//     void calculateData(const Employee& emp)const{
//         string grade="Poor";
//         float i=0;
//         if(sold>150){
//             i=0.30*emp.sal;
//             grade="Excellent";
//         }
//         else if(sold>=100){
//             i=0.20*emp.sal;
//             grade="Good";
//         }else if(sold>=50){
//             i=0.10*emp.sal;
//             grade="Satisfactory";
//         }
//         cout<<i<<" "<<grade<<endl;
//     }
// };
// int main(){
//     Employee emp;
//     Sales sales;
//     emp.readData();
//     sales.readSal();
//     cout<<"Employee Deatils: ";
//     emp.displayData();
//     cout<<"\n Sales Deatils\n";
//     sales.calculateData(emp);
// }

#include<iostream>
#include<vector>
using namespace std;

class Sales;

class Employee {
private:
    string name;
    string id;
    string dept;
    float sal;

public:
    void readData() {
        cout << "Enter employee details (Name, ID, Department, Salary): ";
        cin >> name >> id >> dept >> sal;
    }

    void displayData() const {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Department: " << dept << endl;
        cout << "Monthly Salary: " << sal << endl;
    }

    friend class Sales;
};

class Sales {
private:
    int unitsSold;

public:
    void readSalesData() {
        cout << "Enter the number of units sold: ";
        cin >> unitsSold;
    }

    void calculateIncentives(const Employee& emp) const {
        float incentive = 0;
        if (unitsSold > 150) {
            incentive = 0.30 * emp.sal;
        } else if (unitsSold >= 100) {
            incentive = 0.20 * emp.sal;
        } else if (unitsSold >= 50) {
            incentive = 0.10 * emp.sal;
        }
        cout << "Incentive: " << incentive << endl;
    }

    void assignPerformanceIndicator() const {
        string performance;
        if (unitsSold > 150) {
            performance = "Excellent";
        } else if (unitsSold >= 101) {
            performance = "Good";
        } else if (unitsSold >= 50) {
            performance = "Satisfactory";
        } else {
            performance = "Poor";
        }
        cout << "Performance Indicator: " << performance << endl;
    }
};

int main() {
    vector<Employee> employees(10);
    vector<Sales> salesData(10);

    for (int i = 0; i < 10; ++i) {
        cout << "\nEmployee " << i + 1 << ":\n";
        employees[i].readData();
        salesData[i].readSalesData();
    }

    for (int i = 0; i < 10; ++i) {
        cout << "\nEmployee " << i + 1 << " Details:\n";
        employees[i].displayData();

        cout << "\nSales Details:\n";
        salesData[i].calculateIncentives(employees[i]);
        salesData[i].assignPerformanceIndicator();
    }

    return 0;
}
