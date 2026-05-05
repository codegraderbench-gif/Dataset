#include <iostream>
using namespace std;

int main(){
    int skA1,skA2,skA3,skB1,skB2,skB3,a,b,c;
    cin >> skA1>>skA2>>skA3>>skB1>>skB2>>skB3;
    if (skA1== 1 && skB1 == 1){
        a = 1;
    }
    else {a=0;}
    if (skA2 !=0 || skB2 != 0){
        b=1;
    }
    else{
        b=0;
    }
    if (skA3!=0 || skB3 != 0){
        c=1;
    }
    else {
        c=0;
    }
    if (a==b && b==c ){
        cout << "compatible";
    }
    else if (a==c && b==a){ 
        cout << "compatible";
    }
    else
    {
        cout << "not compatible";
    }



}