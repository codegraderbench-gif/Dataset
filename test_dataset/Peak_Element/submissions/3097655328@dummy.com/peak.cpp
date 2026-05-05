#include <iostream>
using namespace std;
int main() {
    int n; cin >> n;
    int peak; int A[n];
    for(int i = 0; i<n; i++) {
        cin >> A[i];
        if(i>0 && peak == 0) {                       //loop will deactivate once we got a peak
            if(A[i]<A[i-1]) peak = i-1;
        }
    }
    for(int i=(n-1); i>=0; cout << A[i--] << " ");
    cout << endl << peak;
}