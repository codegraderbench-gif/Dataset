#include <iostream>
using namespace std;

int reqCount (int n, int k) {
    if ( k==0 ) return 1;
    if ( n==0 ) return 0;
    return ( reqCount(n-1,k) + reqCount(n,k-1) );
}

int main() {
    int n, k;
    cin >> n >> k;
    cout << reqCount(n, k);
}