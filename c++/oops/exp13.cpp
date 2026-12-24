
#include <iostream>
using namespace std;

class Distance {
    int meter;

public:
   
    Distance(int m) {
        meter = m;
    }

    operator int() {
        return meter;
    }

    void display() {
        cout << "Distance = " << meter << " meters" << endl;
    }
};

int main() {
    int x = 10;

    
    Distance d = x;

    cout << "Basic type to Class type:" << endl;
    d.display();


    int y = d;

    cout << "\nClass type to Basic type:" << endl;
    cout << "Integer value = " << y << endl;

    return 0;
}
