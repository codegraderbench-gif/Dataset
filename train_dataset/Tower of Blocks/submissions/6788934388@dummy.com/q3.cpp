#include <iostream>
using namespace std;

int T(int n, int k){
    if(n<k) return 0;
    if(n <= 0 ) return 0;
    if(n == k) return 1;
    if(n==1 && k == 0) return 0;
    if(n == 2 && k==0) return 1;
    if(n==3 && k==0) return 1;
    return T(n-1,k-1) + T(n-2,k) + T(n-3,k);
}

int main() {
    int n;
    int k;
    cin >> n >> k;
    int ans = T(n,k);
    cout << ans;
}