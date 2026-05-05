#include<iostream>
using namespace std;

int towers(int n, int k) {
    if(k>n || n<0 || k<0) return 0;
    if(k==n) return 1;
    return towers(n-1, k-1) + towers(n-2, k) + towers(n-3, k);
}

int main() {
    int n, k;
    cin >> n >> k;
    cout << towers(n, k) << endl;
}