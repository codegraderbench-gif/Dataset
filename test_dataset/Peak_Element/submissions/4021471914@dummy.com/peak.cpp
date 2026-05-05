#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = n-1; i >= 0; i--) cout << a[i] << " ";
    cout << endl;
    for (int k = 1; k < n-1; k++) {
        if ((a[k] > a[k-1]) && (a[k] > a[k+1])) cout << k;
}
}