#include<iostream>
using namespace std;
int main(){
    int n;
    int count = 0;
    cout <<"Enter a Number: ";
    cin >>n;

    for(int i=1;i<=n;i++){
        if(n%i==0){
            count=count+1;
        }

    }
    if(count == 2){
        cout << "Number is prime";
    }
    else{
        cout<<"Number is Composite";
    }
}