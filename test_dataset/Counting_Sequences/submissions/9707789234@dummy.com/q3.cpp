#include<iostream>
using namespace std;

int C(int n, int k){
    if(k == 1 ){
        return n;
    }
    if(n == 1  ){
        return 1;
    }
    int b;
    return b = C(n-1,k)+C(n,k-1);
}

int main(){
    int n,k;
    cin >> n >> k;
    cout << C(n,k);
}