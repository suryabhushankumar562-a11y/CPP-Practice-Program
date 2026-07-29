// #include<iostream>
// using namespace std;
// int main(){
//     string username = "bhushan07";
//     string password = "Ravi@8917";

//     string user, pass;

//     cout << "Enter your Username: ";
//     cin >> user;

//     cout << "Enter your Password: ";
//     cin >> pass;

//     if (username == user){
//         if(password == pass){
//             cout << "Login Succesfully !";
//         }
//         else{
//             cout << "Invalid Password";
//         }
//     }
//     else{
//         cout << "Invalid Username !";
//     }
    
//     return 0;


// }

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

    if(user == username){
        if(pass == password){
            cout << "Login Successfully !";
        }
        else{
            cout << "Wrong Password";
        }
    }
    else{
        if(pass == password){
            cout << "Invalid Username !";
        }
        else{
            cout << "Invalid User Details";
        }
    }



    return 0;
}