#include <iostream>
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