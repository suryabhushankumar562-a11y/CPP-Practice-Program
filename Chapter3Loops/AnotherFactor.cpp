#include<iostream>
using namespace std;
int main(){
    int Num;
    cout <<"Enter a Number: ";
    cin >> Num;

    for(int i=1; i<=Num; i++){
        if(Num % i == 0){
            cout << i <<" ";
        }
    }
}