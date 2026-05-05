#include <iostream>
using namespace std;

int main(){
    int n, A[n]; cin >> n;
    for (int i=0; i<n; i++) cin >> A[i];
    for (int i=0; i<n; i++) cout << A[n-i-1] << " ";
    for (int i=1; i<n-1; i++) {
        if (A[i] > A[i-1] && A[i] > A[i+1]) cout << endl << i;
    }
}