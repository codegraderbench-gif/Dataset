#include <iostream>
using namespace std;
int rec2(int n) {
    if (n == 2) {
        return 1;
    }
    if (n == 3) {
        return 1;
    }
    if (n == 1) {
        return 0;
    }
    return rec2(n-2) + rec2(n-3);
    

}
int rec(int n, int k) {
    if (n == k+3) {
        return k+1;
    }
    if (n == k+2 ) {
        return k+1;
    }
    if (k == 0) {
        return rec2(n);
        
    }
    if (n==k+1) {
        return 0;
    }
    if (n == k) {
        return 1;
    }
    return rec(n-1,k-1) + rec(n-2,k) + rec(n-3,k);

}
int main() {
    int n,k;
    cin >> n >> k;
    cout << rec(n,k);
}