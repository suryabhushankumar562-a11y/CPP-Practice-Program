#include<iostream>
using namespace std;
int main(){
    int RamAge, ShyamAge, AjayAge;

    cout << "Enter Ram's Age: ";
    cin >> RamAge;

    cout << "Enter Shyam's Age: ";
    cin >> ShyamAge;

    cout << "Enter Ajay's Age: ";
    cin >> AjayAge;

    if(RamAge < ShyamAge && RamAge < AjayAge){
        cout << "Ram is the Youngest Person";
    }
    else if(ShyamAge < RamAge && ShyamAge < AjayAge){
        cout << "Shyam is the Youngest Person";
    }
    else{
        cout << "Ajay is the Youngest Person";
    }

    return 0;
}