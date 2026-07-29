#include<iostream>
using namespace std;

void fun1(){
    int a,b,c;
    cout <<"Enter 1st Number: ";
    cin >>a;

    cout <<"Enter 2nd Number: ";
    cin>>b;
    
    c = a + b;
    cout << "Addition is "<<c;   
}
int main(){
    fun1();
}