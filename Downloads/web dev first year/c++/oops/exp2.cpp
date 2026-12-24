#include <iostream>
using namespace std;

// Call by Value
void callByValue(int x) {
    x = x + 10;
    cout << "Inside Call by Value: " << x << endl;
}

// Call by Reference
void callByReference(int &x) {
    x = x + 10;
    cout << "Inside Call by Reference: " << x << endl;
}

// Call by Address
void callByAddress(int *x) {
    *x = *x + 10;
    cout << "Inside Call by Address: " << *x << endl;
}

int main() {
    int a = 10, b = 10, c = 10;

    cout << "Initial values:" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    // Call by Value
    callByValue(a);
    cout << "After Call by Value: a = " << a << endl;

    // Call by Reference
    callByReference(b);
    cout << "After Call by Reference: b = " << b << endl;

    // Call by Address
    callByAddress(&c);
    cout << "After Call by Address: c = " << c << endl;

    return 0;
}