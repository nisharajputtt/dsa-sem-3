#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Student ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> ws;
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() const {
        cout << "\nID    : " << id;
        cout << "\nName  : " << name;
        cout << "\nMarks : " << marks << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student* students = new Student[n];

    cout << "\n--- Enter Student Details ---\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";

        (students + i)->input();
    }

    cout << "\n--- Student Records ---\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":";
        (students + i)->display();
    }

    delete[] students;
    students = nullptr;

    return 0;
}