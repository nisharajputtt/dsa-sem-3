#include <iostream>
using namespace std;
void fun2(int n);
void fun1(int n){
    if(n>0){
        cout<<n<<" ";
        fun1(n-1);
    }
}
void fun2(int n){
    if(n>0){
        cout<<n<<" ";
        fun1(n-1);
    }
}