
#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getPerson() {
        cout << "Enter Name: ";
        cin >> name;
    }
};


class Employee : public Person {
public:
    int id;

    void getEmployee() {
        cout << "Enter Employee ID: ";
        cin >> id;
    }
};


class Manager : public Employee {
public:
    string department;

    void getManager() {
        cout << "Enter Department: ";
        cin >> department;
    }

    void display() {
        cout << "\nEmployee Details";
        cout << "\nName: " << name;
        cout << "\nEmployee ID: " << id;
        cout << "\nDepartment: " << department;
    }
};

int main() {
    Manager m;

    m.getPerson();
    m.getEmployee();
    m.getManager();

    m.display();

    return 0;
}
