#include<iostream>
using namespace std;

int B(int n, int k){
    B(n, k) = B(n-1, k) + B(n-2, k-1);
}

int main() {
    int n.k;
    cout << B(n,k);
}