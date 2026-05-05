#include<iostream>
using std:: cout; using std:: cin;

int main() {
    unsigned int n1, n2;
    cin >> n1 >> n2;

    int dialNum = n1 + n2;
    int dig = dialNum / 1000;
    
    if((dig == 1)||(dig == 3)||(dig == 4)) cout << "2159" << dialNum;
    else if((dig == 5)||(dig == 7)||(dig == 8)) cout << "2576" << dialNum;
    else cout << "invalid";
}