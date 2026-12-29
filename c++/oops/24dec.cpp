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
/*#include <iostream>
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
}*/
/*#include <iostream>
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
}*/
/*#include <iostream>
#include <utility>
#include <string>
using namespace std;
int main(){
    pair<int,string>p(21,"aman");
    auto q = make_pair(26, string("riya"));
    p.second = "neha";
    cout<<p.first<<" " <<p.second<<endl;
    cout<<q.first<<" "<<q.second<<endl;
}*/
/*#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int>v = {10,20,30};
    v.push_back(40);
    v[1] = 25;
    v.pop_back();
    cout<<v.size()<<endl;
    for(int x: v){
        cout<<x<<" ";
    }
    cout<<endl;
}*/
/*#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector <int> v ={2,4,6};
    for(int x :v) x +=1;
    for(int x:v) x *=2;
    for(const int& x: v)
        cout<<x<<" ";
    cout<<endl; 
}
#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector <int> v = {10,20,30,40};
    v.insert(v.begin() +1, 15);
    v.erase(v.begin() +3);
    for(int )
}*/
#include <iostream>
#include <map>
#include <string>
using namespace std;
int main(){
    map<string,int> marks;
    marks["riya"]=80;
    marks["neha"]=90;
    marks["aman"]=85;
    for(auto x:marks){
        cout<<x.first<<" "<<x.second<<endl;
    }
}