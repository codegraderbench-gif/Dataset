#include <iostream>
using namespace std;

int B(int n, int k){
    if (n==k){
        if (n==1 || n==0){return 1;}
        else{return 0;}
    } if (n<k){return 0;}

    return B(n-1,k) + B(n-2,k-1);
}

int main(){
    int n,k;
    cin >> n >> k;
    if (!(n>=1 && n<=10 && k>=1 && k<=10)){return 0;}
    cout << B(n,k);
}

