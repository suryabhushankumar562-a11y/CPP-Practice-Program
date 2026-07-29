#include<iostream>
using namespace std;
int main(){
    int a, b , c;
     cout << "Enter 1st Nummber: ";
     cin >>a;

     cout << "Enter 2nd Number: ";
     cin >> b;

     cout << "Enter 3rd Number: ";
     cin >> c;

     if(a>b){
        if(a>c){
            cout <<a << " is greatest number";
        }
        else{
            cout <<c <<" is greatest number";
        }

     }
     else{
        if (b>c)
        {
            cout <<b<< " is greatest number";
        }
        
     }


     return 0;

}