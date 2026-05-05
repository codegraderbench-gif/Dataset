#include<iostream>
using namespace std;

int ways(int n , int k) {
    if (n==0 && k==0) return 1;
    if (k<0) return 0;
    if (n-k <0) return 0;
    return (ways(n-1, k-1) + ways(n-2, k) + ways(n-3, k));
}


int main() {    
    int n, k;
    cin >> n >> k;
    cout << ways(n,k);
    return 0;
}