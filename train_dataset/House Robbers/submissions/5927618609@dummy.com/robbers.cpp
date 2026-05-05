#include<iostream>
#include<cmath>
using namespace std;
int n;
void maxmoney (int A , int k) {
    if (k>n || k<0) {
        maxmoney(A,k) = 0;
    }
    else {
        maxmoney(A,k) = maxmoney(A,k+1) + maxmoney(A,k+2);
    }
    cout << maxmoney(A,k) << endl;
}
int main () {
int n;
int A[n];
for (int i=0; i<n; i++) {
    cin >> A[i];
} 
    maxmoney(A,k);
}