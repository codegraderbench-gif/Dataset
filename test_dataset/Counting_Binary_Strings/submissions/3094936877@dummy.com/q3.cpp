#include <iostream>
using namespace std;
int B(int n,int k) {
    int N ;
    if (n==0 || k==0) {
        B(0,0) == 0;
    }
    N = B(n-1, k)+ B(n-2, k-1);
    return N;
}
int main() {
    int n, k;
    cin >> n >> k;
    cout << B(n,k) << endl;
}