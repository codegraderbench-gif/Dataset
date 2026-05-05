#include<iostream>
using namespace std;

int main() {
    int n; cin >> n;
    int A[100] = {};
    for(int i=0;i<n;i++) {
        cin >> A[i];
    }
    int X; cin >> X;
    for(int i=n-1;i>=0;--i) {
        cout << A[i] << " ";
    }
    cout << endl;
    int sum = 0;
    for(int i=0;i<n;i++) {
        if(A[i]>X) {
            sum = sum + A[i];
        }
    }
    cout << sum << endl;
}