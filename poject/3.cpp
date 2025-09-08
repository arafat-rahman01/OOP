#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
class Person{
protected:
    int id;
    string name;
public:
    Person(int i,string n):id(i),name(n){}
    virtual void show(){
        cout<<"ID: "<<id<<" Name"<<name<<endl;
    }
    int getId(){return id;}
    string getName(){return name;}
};

class Patient:public Person{
private:
    int age;
    string disease;
public:
    Patient(int i,string n,int a,string d):Person(i,n),age(a),disease(d){}
    void show()override{
        cout<<"[Patient Id: ]"<<id<<", Name: "<<name<<", Age: "<<age<<", Disease: "<<disease<<endl;
    }
};

class Doctor:public Person{
private:
    string splz;
public:
    Doctor(int i,string n,string s):Person(i,n),splz(s){}
    void show()override{
        cout<<"[Doctor] ID: " << id << ", Name: " << name << ", Specialization: " << splz << endl;
    }
};

class Appo{
private:
    int patiId,doctoId;
    string date;
public:
    Appo(int pid,int did,string d):patiId(pid),doctoId(did),date(d){}
    void show(){
        cout << "[Appointment] Patient ID: " << patiId << ", Doctor ID: " << doctoId << ", Date: " << date << endl;
    }
};

class Hospital{
private:
    vector<Patient>p;
    vector<Doctor>d;
    vector<Appo>a;
public:
    void addPatient(){
        int id,age;
        string name,disease;
        cout<<"Enter Patient ID: ";
        cin>>id;
        cout<<"Enter name: ";
        cin.ignore();
        getline(cin,name);
        cout<<"Enter Age: ";
        cin>>age;
        cout<<"Enter Disease: ";
        cin.ignore();
        getline(cin,disease);
        p.push_back(Patient(id,name,age,disease));
        cout<<"\n Patient Added Successfully!\n\n";
    }
    void addDoctor(){
        int id;
        string name,splz;
        cout<<"Enter the doctor Id: "<<endl;
        cin>>id;
        cout<<"Enter Name: ";
        cin.ignore();
        getline(cin,name);
        cout<<"Enter Spcialization: ";
        getline(cin,splz);
        d.push_back(Doctor(id,name,splz));
        cout<<"Docot Added Succesfully!\n\n";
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
        a.push_back(Appo(pId, dId, date));
        cout << " Appointment Booked Successfully!\n";
    }
    void showAllPatients() {
        cout << "---- All Patients ----" << endl;
        for (auto &p : p) p.show();
    }

    void showAllDoctors() {
        cout << "---- All Doctors ----" << endl;
        for (auto &d : d) d.show();
    }

    void showAllAppointments() {
        cout << "---- All Appointments ----" << endl;
        for (auto &a : a) a.show();
    }
};

int main(){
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