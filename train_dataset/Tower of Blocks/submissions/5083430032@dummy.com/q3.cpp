#include <iostream>
using namespace std;

int tower (int n, int k) {
    if (n < k || k == n-1 || k<0) return 0;
    if (n == 1 || n == 2 || n==k) return 1;
    if (n == 3) {
        if(k == 1) return 2;
        if (k == 0) return 1;
    } 
    else return tower (n-1, k-1) + tower (n-2, k) + tower (n-3,k);
}

int main () {
    int n,k;
    cin >> n >> k;
    cout << tower (n,k);
}