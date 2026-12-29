#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Circle : public Shape {
public:
    void area() {
        int r = 5;
        cout << "Area of Circle: " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() {
        int l = 5, b = 4;
        cout << "Area of Rectangle: " << l * b << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    c.area();
    r.area();

    return 0;
}