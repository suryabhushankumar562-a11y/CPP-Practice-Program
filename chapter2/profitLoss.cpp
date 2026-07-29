#include<iostream>
using namespace std;
int main(){
    int SP, CP;
    cout <<"Enter Selling Price; ";
    cin >> SP;

    cout << "Enter Cost price: ";
    cin >> CP;
    
    if(SP < CP){
        cout << "Profit";
    }
    else if(SP  > CP){
        cout << "Loss";
    }
    else {
        cout << "Not Profit , No Loss ";
    }

    return 0;
}