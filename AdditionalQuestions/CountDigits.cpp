#include<iostream>
using namespace std;
int main(){
    int count = 0;
    int num;
    cout << "Enter Numbers: ";
    cin >> num;

    while(num!=0){
        num = num/10;
        count++;
    }cout<<count;
}