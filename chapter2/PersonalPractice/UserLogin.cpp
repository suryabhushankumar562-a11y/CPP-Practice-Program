#include<iostream>
using namespace std;
int main(){
    string username = "bhushan07";
    string password = "Ravi@8917";

    string user, pass;

    cout << "Enter your Username: ";
    cin >> user;

    cout << "Enter your Password: ";
    cin >> pass;

    if(password == pass && username == user){
        cout << "Login Succesfully!";
    }
    else{
        cout << "Invalid User Details!";
    }
    
    return 0;


}