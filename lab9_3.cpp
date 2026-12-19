/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ll a,h,b;
    cout << "Enter your age: ";
    cin >> a;
    if(a<=25){
        
        cout << "Enter your height: ";
        cin >> h;
        if (h<100){
            cout << "Your character = ";
            cout << "Chopper";
            return 0;
        } else {
            if (h<180){
            cout << "Your character = ";
            cout << "Usopp";
            return 0;
            } else {

                cout << "Enter your bounty: ";
                cin >> b;
                if(b>1100000000){
                    cout << "Your character = ";
                    cout << "Zoro";
                    return 0;
                } else {
                    cout << "Your character = ";
                    cout << "Sanji";
                    return 0;
                }
            }
        }
    } else {
        if(a<=60){
            cout << "Enter your bounty: ";
            cin >> b;
            if(b>500000000){
                cout << "Your character = ";
                cout << "Jinbe";
                return 0;
            } else {
                cout << "Your character = ";
                cout << "Franky";
                return 0;
            }
        } else {
            cout << "Your character = ";
            cout << "Brook";
            return 0;
        }
    }
}
