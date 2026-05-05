#include <iostream>
using namespace std;

int main(){
    int length;
    cin >> length;
    bool check1 = true;
    int n1 = 0;
    int n2 = 1;
    for(int i=1; i<=length; i++){
        int input;
        cin >> input;
        bool check2 = false;
        while(n2<=5000){
            if(n1 == input) {check2 = true; break;}
            int rem = n2;
            n2 = n2 + n1;
            n1 = rem;
            //if(check2 == true) break;
        }
        if(check2 == false) {check1 = false; break;}
        int rem2 = n2;
        n2 = n1 + n2;
        n1 = rem2;
    }
    if(check1 == true) cout << "true";
    else cout << "false";
}