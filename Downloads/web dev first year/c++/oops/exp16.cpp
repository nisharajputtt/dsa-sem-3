
#include <iostream>
using namespace std;

// Base Class
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound." << endl;
    }
};

// Derived Class 1
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks." << endl;
    }
};

// Derived Class 2
class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows." << endl;
    }
};

// Main Function
int main() {
    Animal a;
    Dog d;
    Cat c;

    // Base class pointer
    Animal *ptr;

    cout << "Runtime Polymorphism Example" << endl;

    ptr = &a;
    ptr->sound();

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}
