#include<iostream>
using namespace std;
int main(){
    int marks;
    
    cout << "Enter Your Marks: ";
    cin >> marks;

    if(marks >= 90  &&  marks <= 100){
        cout << "Your Grade is A";
    }
    else if(marks >=80  &&  marks <=89){
        cout << "Your Grade is B";
    }
    else if(marks >=70  &&  marks <=79){
        cout << "Your Grade is C";
    }
    else if(marks >=60  &&  marks <=69){
        cout << "Your Grade is D";
    }
    else if(marks < 60  &&  marks >= 0){
        cout << "Fail ho gye Bsdke";
    }

    else{
        cout << "Backchodi mat kr laude";
    }
}