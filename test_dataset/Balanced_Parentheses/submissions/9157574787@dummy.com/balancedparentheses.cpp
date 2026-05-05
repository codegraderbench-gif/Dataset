#include <iostream>
#include <math.h>
#include <cmath>
using namespace std;
int main(){
    int n ;
    cin >> n;
    char c;
    bool printed = false;
    int ominusc = 0;
    for (int i = 0 ; i< n ; i++){
        cin >> c;
        if(c=='('){
            ominusc ++;
        }
        else if(c==')'){
            ominusc --;
        }
        if (ominusc < 0 && !printed){
            cout << "INVALID" ;
            printed = true;
        }
    }
    if(ominusc==0 && !printed){
        cout << "VALID";
    }
    else if(ominusc != 0 && !printed){
        cout << "INVALID";
    }
    cout << " " << ominusc << endl;

    return 0;
}