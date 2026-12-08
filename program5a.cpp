#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Array of objects
    Student students[50];

    // Pointer to object
    Student *ptr;

    ptr = students;

    // Input using pointer to objects
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of Student " << i + 1 << endl;
        (ptr + i)->input();
    }

    // Display using pointer to objects
    cout << "\n----- STUDENT DETAILS -----\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        (ptr + i)->display();
    }

    return 0;
}