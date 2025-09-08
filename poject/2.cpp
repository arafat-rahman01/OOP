#include <iostream>
#include <vector>
using namespace std;

// Base Class: Person
class Person {
protected:
    int id;
    string name;
public:
    Person(int _id, string _name) {
        id = _id;
        name = _name;
    }

    virtual void showInfo() { // Polymorphic method
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    int getId() { return id; }
    string getName() { return name; }
};

// Derived Class: Patient
class Patient : public Person {
private:
    int age;
    string disease;
public:
    Patient(int _id, string _name, int _age, string _disease) : Person(_id, _name) {
        age = _age;
        disease = _disease;
    }

    void showInfo() override {
        cout << "[Patient] ID: " << id << ", Name: " << name << ", Age: " << age << ", Disease: " << disease << endl;
    }
};

// Derived Class: Doctor
class Doctor : public Person {
private:
    string specialization;
public:
    Doctor(int _id, string _name, string _specialization) : Person(_id, _name) {
        specialization = _specialization;
    }

    void showInfo() override {
        cout << "[Doctor] ID: " << id << ", Name: " << name << ", Specialization: " << specialization << endl;
    }
};

// Appointment Class
class Appointment {
private:
    int patientId, doctorId;
    string date;
public:
    Appointment(int _pId, int _dId, string _date) {
        patientId = _pId;
        doctorId = _dId;
        date = _date;
    }

    void showInfo() {
        cout << "[Appointment] Patient ID: " << patientId << ", Doctor ID: " << doctorId << ", Date: " << date << endl;
    }
};

// Hospital Class
class Hospital {
private:
    vector<Patient> patients;
    vector<Doctor> doctors;
    vector<Appointment> appointments;

public:
    void addPatient() {
        int id, age;
        string name, disease;
        cout << "Enter Patient ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Disease: ";
        cin.ignore();
        getline(cin, disease);
        patients.push_back(Patient(id, name, age, disease));
        cout << " Patient Added Successfully!\n";
    }

    void addDoctor() {
        int id;
        string name, specialization;
        cout << "Enter Doctor ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Specialization: ";
        getline(cin, specialization);
        doctors.push_back(Doctor(id, name, specialization));
        cout << " Doctor Added Successfully!\n\n";
    }

    void bookAppointment() {
        int pId, dId;
        string date;
        cout << "Enter Patient ID: ";
        cin >> pId;
        cout << "Enter Doctor ID: ";
        cin >> dId;
        cout << "Enter Date (YYYY-MM-DD): ";
        cin.ignore();
        getline(cin, date);
        appointments.push_back(Appointment(pId, dId, date));
        cout << "✅ Appointment Booked Successfully!\n";
    }

    void showAllPatients() {
        cout << "---- All Patients ----" << endl;
        for (auto &p : patients) p.showInfo();
    }

    void showAllDoctors() {
        cout << "---- All Doctors ----" << endl;
        for (auto &d : doctors) d.showInfo();
    }

    void showAllAppointments() {
        cout << "---- All Appointments ----" << endl;
        for (auto &a : appointments) a.showInfo();
    }
};

int main() {
    Hospital hospital;
    int choice;

    while (true) {
        cout << "\n  HOSPITAL MANAGEMENT SYSTEM  \n";
        cout << "1  Add Patient\n";
        cout << "2  Add Doctor\n";
        cout << "3  Book Appointment\n";
        cout << "4  Show All Patients\n";
        cout << "5  Show All Doctors\n";
        cout << "6  Show All Appointments\n";
        cout << "7  Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                hospital.addPatient();
                break;
            case 2:
                hospital.addDoctor();
                break;
            case 3:
                hospital.bookAppointment();
                break;
            case 4:
                hospital.showAllPatients();
                break;
            case 5:
                hospital.showAllDoctors();
                break;
            case 6:
                hospital.showAllAppointments();
                break;
            case 7:
                cout << " Exiting... Thank you!\n";
                return 0;
            default:
                cout << " Invalid Choice! Try Again.\n";
        }
    }

}
