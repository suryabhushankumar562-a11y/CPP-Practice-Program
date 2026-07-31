#include<iostream>
using namespace std;
int main(){
    int num;
    long long fact=1;
    cout <<"Enter a Number: ";
    cin >>num;
    if(num > 20){
        cout << "Factorial of "<<num<<" can not stored in Long Long !";
    }
    else{
        for(int i = 1; i <= num; i++){
        fact = fact * i;
        }
     cout << fact;

    }

}