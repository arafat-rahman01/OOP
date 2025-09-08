#include <iostream>
using namespace std;

// Abstract Base Class: Employee
class Employee {
protected:
    int employeeID;
    string name;
    double baseSalary;

public:
    // Constructor
    Employee(int id, string n, double salary) : employeeID(id), name(n), baseSalary(salary) {}

    // Virtual Destructor
    virtual ~Employee() {
        cout << "Destructor called for Employee: " << name << endl;
    }

    // Pure Virtual Function (Abstract Class)
    virtual double calculateSalary() = 0;

    // Display Function
    virtual void displayDetails() {
        cout << "Employee ID: " << employeeID << "\nName: " << name << "\nBase Salary: $" << baseSalary << endl;
    }
};

// Derived Class: Permanent Employee
class PermanentEmployee : public Employee {
private:
    double bonusPercentage;

public:
    // Constructor
    PermanentEmployee(int id, string n, double salary, double bonus)
        : Employee(id, n, salary), bonusPercentage(bonus) {}

    // Override calculateSalary()
    double calculateSalary() override {
        return baseSalary + (baseSalary * bonusPercentage / 100);
    }

    // Destructor
    ~PermanentEmployee() {
        cout << "Destructor called for Permanent Employee: " << name << endl;
    }
};

// Derived Class: Contractual Employee
class ContractualEmployee : public Employee {
private:
    double hourlyRate;
    int hoursWorked;

public:
    // Constructor
    ContractualEmployee(int id, string n, double rate, int hours)
        : Employee(id, n, 0), hourlyRate(rate), hoursWorked(hours) {}

    // Override calculateSalary()
    double calculateSalary() override {
        return hourlyRate * hoursWorked;
    }

    // Destructor
    ~ContractualEmployee() {
        cout << "Destructor called for Contractual Employee: " << name << endl;
    }
};

// Derived Class: Intern
class Intern : public Employee {
private:
    double stipend;

public:
    // Constructor
    Intern(int id, string n, double stip)
        : Employee(id, n, stip), stipend(stip) {}

    // Override calculateSalary()
    double calculateSalary() override {
        return stipend;
    }

    // Destructor
    ~Intern() {
        cout << "Destructor called for Intern: " << name << endl;
    }
};

// Main Function
int main() {
    // Using base class pointer for polymorphism
    Employee* emp1 = new PermanentEmployee(101, "Alice", 5000, 10);
    Employee* emp2 = new ContractualEmployee(102, "Bob", 50, 160);
    Employee* emp3 = new Intern(103, "Charlie", 1000);

    // Display details and salaries
    emp1->displayDetails();
    cout << "Monthly Salary: $" << emp1->calculateSalary() << endl;
    cout << "----------------------------" << endl;

    emp2->displayDetails();
    cout << "Monthly Salary: $" << emp2->calculateSalary() << endl;
    cout << "----------------------------" << endl;

    emp3->displayDetails();
    cout << "Monthly Salary: $" << emp3->calculateSalary() << endl;
    cout << "----------------------------" << endl;

    // Cleanup memory
    delete emp1;
    delete emp2;
    delete emp3;

}