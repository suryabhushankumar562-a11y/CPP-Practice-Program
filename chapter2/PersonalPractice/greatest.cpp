#include<iostream>
using namespace std;
int main(){
    int a, b;
    
    cout << "Enter 1st Number: ";
    cin >> a;

    cout << "Enter 2nd Nummber: ";
    cin >> b;

    if (a > b)
    {
        cout << a << " is greatest";
    }

    else if(a==b){
        cout << a << " and "<<b << " Both are Equal";
    }
    else{
        cout << b << " is Greatest";
    }

    return 0;
}