#include <iostream>
using namespace std;

class Demo
{
private:
    int x;

public:
    Demo()
    {
        x = 0;
        cout << "Default Constructor called" << endl;
    }

    Demo(int a)
    {
        x = a;
        cout << "Parameterized Constructor called" << endl;
    }

    Demo(const Demo &obj)
    {
        x = obj.x;
        cout << "Copy Constructor called" << endl;
    }

    void display()
    {
        cout << "Value of x = " << x << endl;
    }

    ~Demo()
    {
        cout << "Destructor called for x = " << x << endl;
    }
};

int main()
{
    cout << "Creating object using Default Constructor:" << endl;
    Demo obj1;
    obj1.display();

    cout << "\nCreating object using Parameterized Constructor:" << endl;
    Demo obj2(10);
    obj2.display();

    cout << "\nCreating object using Copy Constructor:" << endl;
    Demo obj3(obj2);
    obj3.display();

    cout << "\nEnd of main()" << endl;

    return 0;
}