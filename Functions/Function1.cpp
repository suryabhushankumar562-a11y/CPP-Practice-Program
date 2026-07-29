#include<iostream>
using namespace std;

void fun1(){
    int a,b,c;
    cout <<"Enter 1st Number: ";
    cin >>a;

    cout <<"Enter 2nd Number: ";
    cin>>b;
    
    c = a + b;
    cout << "Addition is "<<c<<endl; 
}

void fun2(){
    int x,y,c;
    cout <<"Enter 1st Number: ";
    cin >>x;

    cout <<"Enter 2nd Number: ";
    cin>>y;
    
    c = x + y;
    cout << "Addition is "<<c; 
}
int main(){
    fun1();
    fun2();

}
