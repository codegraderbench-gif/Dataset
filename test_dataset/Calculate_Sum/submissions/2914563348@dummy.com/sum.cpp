#include<iostream>
using namespace std;

int main() {
    int n, X;
    int A[n];
    cin >> n;
    for (int i=0; i<n; i++) cin >> A[i];
    cin >> X;
    for (int i=0; i<n; i++) cout << A[n-1-i] << " ";
    cout << endl;
    int m = 0;
    for(int i=0; i<n; i++) {
        if (A[i]>X) m+=A[i];
    }
    cout << m << endl;
}