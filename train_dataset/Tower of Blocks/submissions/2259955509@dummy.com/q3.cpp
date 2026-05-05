#include<iostream>
using namespace std;

int T(int n, int k) {
    if (n<k) return 0;
    if (!k) {
        int i=0;
        for (int a=0;a<n;a+=3) {
            if (!((n-a)%2)) i++;
        }
        return i;
    }
    if (n==k) return 1;
    if (n<3) return 0;
    return T(n-1,k-1) + T(n-2,k) + T(n-3,k);
}

int main () {
    int n,k;
    cin >> n >> k;
    cout << T(n,k);
}