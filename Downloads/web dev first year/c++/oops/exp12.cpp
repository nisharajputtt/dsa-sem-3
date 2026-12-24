#include <iostream>
using namespace std;

class Complex {
    float real, imag;

public:
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }
    Complex operator-() {
        return Complex(-real, -imag);
    }
    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }
    void display() {
        cout << real;
        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";
        cout << endl;
    }
};

int main() {
    Complex c1(3, 4);
    Complex c2(2, 5);
    cout << "First Complex Number: ";
    c1.display();
    cout << "Second Complex Number: ";
    c2.display();
    Complex c3 = c1 + c2;
    cout << "After Binary Operator (+): ";
    c3.display();
    Complex c4 = -c1;
    cout << "After Unary Operator (-): ";
    c4.display();

    return 0;
}