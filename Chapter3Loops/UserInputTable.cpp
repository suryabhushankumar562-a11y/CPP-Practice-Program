#include<iostream>
using namespace std;
int main(){
    int num;
    cout <<"Enter an Number: ";
    cin >> num;

    for(int i=num;i<=num*10;i=i+num){
        cout<<i<<" ";
    }
    return 0;
}