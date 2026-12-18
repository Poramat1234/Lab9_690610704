#include <iostream>
#include <cmath>
using namespace std;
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
int main() {
    string character;
    int age; int bounty;
    cout << "Enter your age: "; cin>>age;
    if (age <= 25) {
        int height;
        cout << "Enter your height: "; cin >> height;
        if (height < 100) character = "Chopper";
        else {
            if (height < 180) character = "Usopp";
            else {
                cout << "Enter your bounty: ";
                cin >> bounty;
                if (bounty > 1100*pow(10,6)) character = "Zoro";
                else character = "Sanji";
            } 
        }
    } else {
        if (age <= 60) {
            cout << "Enter your bounty: ";cin>>bounty;
            if (bounty > 500*pow(10,6)) character = "Jinbe";
            else character = "Franky";
        } else character = "Brook";
    }

    cout << "Your character = " << character << "\n";
    return 0;
}