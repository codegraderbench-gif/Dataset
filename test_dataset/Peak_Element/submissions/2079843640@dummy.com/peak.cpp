#include<iostream>

using namespace std;

int main() {
    int n; cin >> n;
    int A[n];
    for (int i=0; i<n; i++ ) cin >> A[i];
    for (int i=0; i<n; i++ ) cout << A[(n-1)-i] << " ";
    cout << endl;
    for (int i=0; i<n; i++ ) {
        if (i==0 || i==n) continue;
        else {
            if (A[i]>A[i-1] && A[i]>A[i+1]) cout << i;
        }
    }
}