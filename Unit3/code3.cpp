#include <iostream>
#include <cstring>
using namespace std;

class Car_Service {
    char make[20];
    char model[20];
    char no[20];
    char status[20];

public:
    void getData(const char *make1, const char *model1, const char *no1, const char *status1) {
        strcpy(make, make1);
        strcpy(model, model1);
        strcpy(no, no1);
        strcpy(status, status1);
    }

    void printStatus() const {
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "Number: " << no << endl;
        cout << "Status: " << status << endl;
    }

    void changeStatus(const char *no1, const char *status1) {
        if (strcmp(no, no1) == 0) {
            strcpy(status, status1);
            cout << "Status updated for car number: " << no << endl;
        }
    }
};

int main() {
    Car_Service c[10];
    char make1[20], model1[20], no1[20], status1[20], st[20];
    char choice;

    // Input data for 5 cars
    for (int i = 0; i < 5; i++) {
        cout << "Enter make, model, number, and status for car " << i + 1 << ": ";
        cin >> make1 >> model1 >> no1 >> status1;
        c[i].getData(make1, model1, no1, status1);
    }

    // Change status for a specific car
    cout << "Enter the number of the car to change status: ";
    cin >> no1;
    cout << "Enter the new status: ";
    cin >> st;
    for (int i = 0; i < 5; i++) {
        c[i].changeStatus(no1, st);
    }

    // Print the status of all cars
    cout << "\nUpdated Car Details:\n";
    for (int i = 0; i < 5; i++) {
        c[i].printStatus();
        cout << endl;
    }

}