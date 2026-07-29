#include<iostream>
using namespace std;
int main(){
    int Bill;

    cout << "Enter Unit of Elctricity Bill: ";
    cin >> Bill;

    if(Bill > 0  &&  Bill <= 100){
        Bill = Bill * 5;
        cout << "Total Amount of Electricity bill is INR "<<Bill;
    }
    else if(Bill >= 101 && Bill <= 200){
        Bill = Bill * 7;
        cout << "Total Amount of Electricity bill is INR "<<Bill;
    }
    else if(Bill >= 201 && Bill <= 500){
        Bill = Bill * 10;
        cout << "Total Amount of Electricity bill is  INR "<<Bill;
    }
    else if(Bill > 500){
        Bill = Bill * 15;
        cout << "Total Amount of Electricity bill is INR "<<Bill;
    }
    else{
        cout << "Backchodi mat kr Luade";
    }



    return 0;
}