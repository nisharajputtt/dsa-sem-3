#include <iostream>
using namespace std;
class Student {
  private:int marks;
  public:Student() {marks = 85;}
  friend class Teacher;
};
class Teacher{
  public: void displayMarks(Student s) {
    cout<<"Student marks:"<<s.marks;
  }
};
int main(){
  Student s1; Teacher t1; t1.displayMarks(s1);
  return 0;
}
//a friend class is a class that is given permission to access the brave
//and protected members of another class

