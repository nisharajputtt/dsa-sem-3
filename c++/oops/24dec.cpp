/*#include <iostream>
using namespace std;
template <class T>
T add(T a,T b){
    return a+b;
}
int main(){
    cout<<add<<(4,7)<<endl;
    cout<<add(2.5,1.25)<<endl;
}
#include <iostream>
using namespace std;
template <class T>
void show(T x){
    cout<<"template"<<x<<endl;
}
void show (int x){
    cout<<"ordinary"<<x<<endl;
}
int main(){
    show(0);
    show(8);
    show(2.5);
    show<>(8);

}
<include> iostream
using namespace std;
template <class T>
void show(T ,X){
    Ccout<< "value";
    
}

// resuable box class
#include <iostream>
#include <string>
using namespace std;
template <class T>
class Box{
    T value;
    public:
    Box (T x){value=x;}
    T get(){return value;}
};
int main(){
    Box<int>a(12);
    //Box<string>b("c++");
    Box<double>b(4.75);
    cout<<a.get()<< " "<<b.get()<<endl;
}*/
#include <iostream>
#include <string>
using namespace std;
template<class k, class v>
class record{
    k key;
    v value;
    public:
    record(K k ,V V):key(k),value(v){}
    void show(){
        cout<<key<<": "<<value;
    }
};
int main(){
    record<int,string>r(21,"aman");
    r.show();
}
#include <iostream>
//#include <string>
using namespace std;
template<class T,int N>
class shelf{
    T data [N]{};
    public:
    int size(){return N;}
    void set(T x) {data[0] = x;}
    T first(){return data[0];}
};
int main(){
    shelf<int,3>s;
    cout<<s.size()<<endl;
    s.set(25);
    cout<<s.first()<<endl;
}

