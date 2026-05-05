#include <iostream>
#include <vector>
using namespace std;

int combination(int n, int k) {
    if(k == 0 || k == n) return 1;
    return (combination(n-1,k-1) + combination(n-1,k));
}

int main(){
    int n1, k1;
    cin>> n1 >> k1;
    int n, k;
    n = 2*n1 -1;
    k = k1-1;
    cout << combination(n,k);
}
