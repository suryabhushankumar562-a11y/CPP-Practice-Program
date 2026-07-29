#include<iostream>
using namespace std;
int main(){
    int num;
    int count = 0;
    cout <<"Enter a Number: ";
    cin>>num;

    for(int i=1;i<=num;i++){
        if(num%i==0){
            count = count+1;
        }

    }
    if(num == 1){
        cout << "Neither Prime nor Composite";
    }
    else if(count == 2){
        cout << "Number is Prime";
    }
    else{
        cout << "This is composite number";
    }

}