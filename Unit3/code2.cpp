// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// // Student class definition
// class Student {
// private:
//     string name;
//     float percentage;
//     int meritNo;

// public:
//     // Constructor to initialize a student
//     Student(string name, float percentage) {
//         this->name = name;
//         this->percentage = percentage;
//         this->meritNo = 0; // Initialize merit number to 0
//     }

//     // Getter and setter methods
//     string getName() const { return name; }
//     float getPercentage() const { return percentage; }
//     int getMeritNo() const { return meritNo; }

//     void setMeritNo(int meritNo) { this->meritNo = meritNo; }

//     // Static method to compare students by percentage (for sorting)
//     static bool compareByPercentage(const Student& a, const Student& b) {
//         return a.percentage > b.percentage;
//     }
// };

// // MeritList class to manage the student list
// class MeritList {
// private:
//     vector<Student> students;

// public:
//     // Method to add a student
//     void addStudent(const string& name, float percentage) {
//         students.emplace_back(name, percentage);
//     }

//     // Method to sort students by percentage
//     void sortStudents() {
//         sort(students.begin(), students.end(), Student::compareByPercentage);
//     }

//     // Method to generate merit numbers
//     void generateMeritList() {
//         for (size_t i = 0; i < students.size(); ++i) {
//             students[i].setMeritNo(i + 1);
//         }
//     }

//     // Method to print the merit list
//     void printMeritList() const {
//         cout << "\nMerit List:\n";
//         cout << "Merit No\tName\tPercentage\n";
//         for (const auto& student : students) {
//             cout << student.getMeritNo() << "\t\t" << student.getName() 
//                  << "\t" << student.getPercentage() << "\n";
//         }
//     }
// };

// int main() {
//     int n;
//     cout << "Enter the number of students: ";
//     cin >> n;

//     MeritList meritList;

//     // Input student data
//     for (int i = 0; i < n; ++i) {
//         string name;
//         float percentage;
//         cout << "Enter name of student " << i + 1 << ": ";
//         cin >> name;
//         cout << "Enter percentage of student " << i + 1 << ": ";
//         cin >> percentage;
//         meritList.addStudent(name, percentage);
//     }
// // 
//     // Process and display the merit list
//     meritList.sortStudents();
//     meritList.generateMeritList();
//     meritList.printMeritList();

// }

// #include <iostream>
// #include <string>

// using namespace std;

// class admission {
// public:
//     string name;
//     float per;
//     int meritNo;

//     void readData() {
//         cout << "Enter name: ";
//         cin >> name;
//         cout << "Enter percentage: ";
//         cin >> per;
//     }

//     void printMerit() {
//         cout << "Name: " << name << ", Percentage: " << per << ", Merit No: " << meritNo << endl;
//     }
// };

// void sorting(admission students[], int n) {
//     // Your sorting algorithm here (e.g., bubble sort, selection sort, etc.)
//     // Sort the students based on their percentage
// }

// void assignMerit(admission students[], int n) {
//     // Assign merit numbers based on sorted order
//     for (int i = 0; i < n; i++) {
//         students[i].meritNo = i + 1;
//     }
// }

// int main() {
//     const int N = 4;
//     admission students[N];

//     for (int i = 0; i < N; i++) {
//         students[i].readData();
//     }

//     sorting(students, N);
//     assignMerit(students, N);

//     for (int i = 0; i < N; i++) {
//         students[i].printMerit();
//     }

//     return 0;
// }


#include <iostream>
#include <algorithm>
using namespace std;

class Student {
private:
    string name;
    double perce;
    int merit;

public:
    void readData() {
        cin >> name >> perce;
    }

    static void sorting(Student s[], int n) {
        // Sort in descending order based on perce
        sort(s, s + n, [](Student a, Student b) {
            return a.perce > b.perce;
        });
    }

    static void assMerit(Student s[], int n) {
        for (int i = 0; i < n; i++) {
            s[i].merit = i + 1; // Assign merit based on sorted order
        }
    }

    void printMerit() const {
        cout << "Name: " << name << ", Percentage: " << perce << ", Merit: " << merit << endl;
    }
};

int main() {
    const int n = 5;
    Student s1[n];

    // Read data for all students
    for (int i = 0; i < n; i++) {
        s1[i].readData();
    }

    // Sort, assign merit, and print results  
    Student::sorting(s1, n);            ///Static dilam tai scope resulation disi
    Student::assMerit(s1, n);

    for (int i = 0; i < n; i++) {
        s1[i].printMerit();
    }

    return 0;
}