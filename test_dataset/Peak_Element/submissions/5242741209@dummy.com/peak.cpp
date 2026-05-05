#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int A[100] = {};
    for (int r = 0;r<n ;r++) cin >> A[r];
    for (int r = (n-1); r >= 0; r-- )cout << A[r] <<' ';
    cout << endl;
    int r = 1;
    while (!(A[r] > A[r-1] && A[r] > A[r+1])) r++;
    cout << r << endl;

    
}