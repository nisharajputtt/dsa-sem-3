#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine Started" << endl;
    }
};

// Composition
class Car {
    Engine e;
public:
    void drive() {
        e.start();
        cout << "Car is running (Composition)" << endl;
    }
};

// Inheritance
class InheritedCar : public Engine {
public:
    void drive() {
        start();
        cout << "Car is running (Inheritance)" << endl;
    }
};

int main() {
    Car c;
    InheritedCar c2;

    cout << "Using Composition:" << endl;
    c.drive();

    cout << "\nUsing Inheritance:" << endl;
    c2.drive();

    return 0;
}