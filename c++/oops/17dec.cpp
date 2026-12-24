#include <iostream>
using namespace std;
class person{
  protected:
  int age;
  public:
  person(int a):age(a){}
};
class student : public person{
  int roll;
  public:
  student (int a, int r):person(a),roll(r){}
  void show() {cout<<age<<" " <<roll;}
};
int main() {
  student s(19,21);
  s.show();  
  return 0;
}


#include <iostream>
using namespace std;
class person{
  protected:
  int age;
  public:
  person(int a):age(a){}
};
class student : public person{
  int roll;
  public:
  student (int a, int r):person(a),roll(r){}
  void show() {cout<<age<<" " <<roll;}
};
int main() {
  student s(19,21);
  s.show();  
  return 0;
}

#include <iostream>
using namespace std;
class theory{
  public:
  int score() {return 32;}
};
class practical{
  public:
  int score() {return 18;}
};
class result : public theory, public practical{
  public:
  int total() {
    return theory::score()+practical::score();
  }
};
int main() {
  result r;
  cout<<r.total();
  return 0;
}
#include <iostream>
using namespace std;
class course {
  public:
  int credits =4;
};
class lab : public course {
  public:
  int hours (){return credits*2;}
};
class lecture : public course {
  public:
  int hours (){return credits; }
};
int main(){
  lab a;
  lecture b;
  a.credits= 3;
  cout<<a.hours()<<" "<<b.hours()<<endl;
}

#include <iostream>
using namespace std;
class account{
  int balance =100;
  protected:
  int bonus = 10;
  public:
  int getBalance() {return balance;}
};
class saving : public account{
  public:
  int total(){
    return getBalance()+bonus;
  }
};
int main () {
  saving s;
  cout<<s.total();
  return 0;
}