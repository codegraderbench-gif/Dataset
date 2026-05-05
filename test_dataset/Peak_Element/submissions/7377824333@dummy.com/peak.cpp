#include<iostream>
using namespace std;

int main() {
    int n; cin >> n;
    int A[100];

    // NOTE: acc to qn, peak > 0, so using 0 as a default value
    int peak = 0;

    cin >> A[0];

    for(int i = 1; i < n; i++) {
        cin >> A[i];
        if (!peak && A[i] < A[i-1])
            peak = i-1;
    }

    while (n)
        cout << A[--n] << ' ';
    
    cout << endl;

    cout << peak;
}