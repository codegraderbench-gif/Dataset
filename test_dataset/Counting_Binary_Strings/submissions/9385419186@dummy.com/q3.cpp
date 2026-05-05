#include <iostream>
using namespace std;

int B(int n, int k){
    if (n==2){
        if(k==2) return 0;
        if (k==1) return 2;
    }
    if (n==1)return 1;
    if (k==n) return 0;
    
    return (B(n-1, k) + B(n-2, k-1));
}
int main(){
    int n; cin >>n;
    int k; cin >>k;
    cout << B(n,k);
}