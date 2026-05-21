#include <iostream>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;

class Student {
public:
    int roll;
    string name;
    int age;
    string course;
    float marks;
};

vector<Student> students;

// ================= ADD STUDENT =================
void addStudent() {

    Student s;

    cout << "\nEnter Roll Number: ";
    cin >> s.roll;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Age: ";
    cin >> s.age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, s.course);

    cout << "Enter Marks: ";
    cin >> s.marks;

    students.push_back(s);

    cout << "\nStudent Added Successfully!\n";
}

// ================= DISPLAY STUDENTS =================
void displayStudents() {

    if(students.empty()) {
        cout << "\nNo Students Found!\n";
        return;
    }

    cout << "\n================ STUDENT RECORDS ================\n";

    cout << left << setw(10) << "Roll"
         << setw(20) << "Name"
         << setw(10) << "Age"
         << setw(20) << "Course"
         << setw(10) << "Marks" << endl;

    cout << "---------------------------------------------------------------\n";

    for(Student s : students) {

        cout << left << setw(10) << s.roll
             << setw(20) << s.name
             << setw(10) << s.age
             << setw(20) << s.course
             << setw(10) << s.marks << endl;
    }
}

// ================= SEARCH STUDENT =================
void searchStudent() {

    int roll;
    bool found = false;

    cout << "\nEnter Roll Number to Search: ";
    cin >> roll;

    for(Student s : students) {

        if(s.roll == roll) {

            cout << "\nStudent Found!\n";

            cout << "Roll Number : " << s.roll << endl;
            cout << "Name        : " << s.name << endl;
            cout << "Age         : " << s.age << endl;
            cout << "Course      : " << s.course << endl;
            cout << "Marks       : " << s.marks << endl;

            found = true;
        }
    }

    if(!found) {
        cout << "\nStudent Not Found!\n";
    }
}

// ================= UPDATE STUDENT =================
void updateStudent() {

    int roll;
    bool found = false;

    cout << "\nEnter Roll Number to Update: ";
    cin >> roll;

    for(int i = 0; i < students.size(); i++) {

        if(students[i].roll == roll) {

            found = true;

            cin.ignore();

            cout << "\nEnter New Name: ";
            getline(cin, students[i].name);

            cout << "Enter New Age: ";
            cin >> students[i].age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, students[i].course);

            cout << "Enter New Marks: ";
            cin >> students[i].marks;

            cout << "\nStudent Updated Successfully!\n";
        }
    }

    if(!found) {
        cout << "\nStudent Not Found!\n";
    }
}

// ================= DELETE STUDENT =================
void deleteStudent() {

    int roll;
    bool found = false;

    cout << "\nEnter Roll Number to Delete: ";
    cin >> roll;

    for(int i = 0; i < students.size(); i++) {

        if(students[i].roll == roll) {

            students.erase(students.begin() + i);

            cout << "\nStudent Deleted Successfully!\n";

            found = true;
            break;
        }
    }

    if(!found) {
        cout << "\nStudent Not Found!\n";
    }
}

// ================= SAVE TO FILE =================
void saveToFile() {

    ofstream file("students.txt");

    for(Student s : students) {

        file << s.roll << endl;
        file << s.name << endl;
        file << s.age << endl;
        file << s.course << endl;
        file << s.marks << endl;
    }

    file.close();

    cout << "\nData Saved Successfully!\n";
}

// ================= LOAD FROM FILE =================
void loadFromFile() {

    ifstream file("students.txt");

    if(!file) {
        return;
    }

    Student s;

    while(file >> s.roll) {

        file.ignore();

        getline(file, s.name);

        file >> s.age;

        file.ignore();

        getline(file, s.course);

        file >> s.marks;

        file.ignore();

        students.push_back(s);
    }

    file.close();
}

// ================= MAIN FUNCTION =================
int main() {

    int choice;

    loadFromFile();

    do {

        cout << "\n\n========== STUDENT MANAGEMENT SYSTEM ==========\n";

        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Save Data\n";
        cout << "7. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                saveToFile();
                break;

            case 7:
                saveToFile();
                cout << "\nExiting Program...\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 7);

    return 0;
}