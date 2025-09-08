#include<iostream>
#include<vector>
using namespace std;
class student{
protected:
    int id;
    string name;
    float grade;
public:
    student(int id,string name,float grade){
        this->id=id;
        this->name=name;
        this->grade=grade;
    }
    void display(){
        cout<<id<<"" <<name<<" "<<grade<<endl;
    }

    int getId() { return id; }
    string getName() { return name; }
    float getGrade() { return grade; }

    void setName(string newName) { name = newName; }
    void setGrade(float newGrade) { grade = newGrade; }

};
class studentManagement{
private:
    vector<student>students;
public:
    void addStudent(int id,string name,float grade){
        students.push_back(student(id,name,grade));
        cout<<"Student added successfully!\n";
    }
    void display(){
        if(students.empty()){
            cout<<"No student found!\n";
            return;
        }
        cout<<"Student list:\n";
        for(student& s: students){
            s.display();
        }
    }
    void updateStudent(int id,string newName,float newGrade){
        for(student& s:students){
            if(s.getId()==id){
                s.setName(newName);
                s.setGrade(newGrade);
                cout<<"Student added successfully!\n";
                return;
            }
        }
        cout<<"Student not found! \n";
    }
    void deleteStudent(int id){
        for(size_t i=0;i<students.size();i++){
            if(students[i].getId()==id){
                students.erase(students.begin()+i);
                cout<<"Delet succesfully!\n";
                return;
            }
        }
        cout << "Student not found!\n";
    }
};
int main(){
    studentManagement sm;
    int choice, id;
    string name;
    float grade;

    while (true) {
        cout << "\nStudent Management System\n";
        cout << "1. Add Student\n2. Display Students\n3. Update Student\n4. Delete Student\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter ID, Name, and Grade: ";
                cin >> id >> name >> grade;
                sm.addStudent(id, name, grade);
                break;
            case 2:
                sm.display();
                break;
            case 3:
                cout << "Enter ID to update: ";
                cin >> id;
                cout << "Enter new Name and Grade: ";
                cin >> name >> grade;
                sm.updateStudent(id, name, grade);
                break;
            case 4:
                cout << "Enter ID to delete: ";
                cin >> id;
                sm.deleteStudent(id);
                break;
            case 5:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}