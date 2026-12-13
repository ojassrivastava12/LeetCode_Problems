#include<iostream>
using namespace std;

// 509. Fibonacci Number

int fib(int n){
    if(n==0 || n==1){
        return n;
    }
    return fib(n-1)+fib(n-2);
}

int main(){
    int n;
    cin>>n;
    cout<<"\n"<<fib(n);

    return 0;
}
