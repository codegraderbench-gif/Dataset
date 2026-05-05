#include <iostream>
using namespace std;

int C(int n, int k){
    if(k==0) return 0;
    else if(n!=0 && k==1) return n;
    if(n==0) return 0;
    return C(n-1, k) + C(n, k-1);
}

int main(){
    int n, k; cin >> n >> k;
    cout << C(n, k);
}
