#include <iostream>
using namespace std;
#include <deque>
int main (){
    deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(5);
    cout<<dq.front()<<endl;
    cout<<dq.back()<<endl;
    dq.pop_front();
    dq.pop_back();
    cout<<"remaning";
    for(int x:dq)
    cout<<x<<endl;
    return 0;
}