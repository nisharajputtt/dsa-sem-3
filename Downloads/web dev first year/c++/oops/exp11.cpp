#include <iostream>
using namespace std;

class Calculator {
public:
    // Addition of two integers
    int add(int a, int b) {
        return a + b;
    }

    // Addition of two floating-point numbers
    float add(float a, float b) {
        return a + b;
    }

    // Addition of two double values
    double add(double a, double b) {
        return a + b;
    }

    // Addition of two characters (ASCII values)
    char add(char a, char b) {
        return a + b;
    }
};

int main() {
    Calculator obj;

    cout << "Addition of integers: " << obj.add(10, 20) << endl;
    cout << "Addition of floats: " << obj.add(10.5f, 20.5f) << endl;
    cout << "Addition of doubles: " << obj.add(10.25, 20.75) << endl;

    cout << "Addition of characters (ASCII): "
         << (int)obj.add('A', 'B') << endl;

    return 0;
}