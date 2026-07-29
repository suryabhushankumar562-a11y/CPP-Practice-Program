
#include<iostream>
using namespace std;

void greet1(){
    cout<<"Namaste"<<endl;
}
void greet2(){
    cout<<"Hello";
}
int main(){
    string country;
    cout<<"Enter one country name Between India and England: ";
    cin >>country;
    if(country=="INDIA" || country=="India" || country=="india"){
        greet1();
    }
    else if(country=="ENGLAND" || country=="England" || country=="england"){
        greet2();
    }
    else{
        cout<<"Invalid Country name!";
    }

}