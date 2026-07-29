#include<iostream>
using namespace std;
int main(){
    int x, y;

    cout <<"Enter the Co-ordinate Points X: ";
    cin >> x;

    cout <<"Enter the Co-ordinate Points Y: ";
    cin >> y;

    if(x > 0 && y > 0){
        cout << "The Point " << x << " , " << y << " Lies at first coordinate";
    }
    else if(x < 0 && y > 0){
        cout << "The Point " << x << " , " << y << " Lies at Second coordinate";
    }
    else if(x < 0 && y < 0){
        cout << "The Point " << x << " , " << y << " Lies at Third coordinate";
    }
    else if(x == 0 && y == 0){
        cout << "The Point " << x << " , " << y << " Lies at Origin Point";
    }
    else if(x != 0 && y == 0){
        cout << "The Point " << x << " , " << y << " Lies at X-Axis";
    }
    else if(x == 0 && y != 0){
        cout << "The Point " << x << " , " << y << " Lies at Y-Axis";
    }


    
    return 0;
}