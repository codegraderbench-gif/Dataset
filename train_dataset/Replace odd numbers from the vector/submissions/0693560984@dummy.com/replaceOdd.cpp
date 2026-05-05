#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }
    for (int i=0; i<n; i++) {
        cout << arr[n-i-1] << ' ';
    }
    cout << endl;
    for (int i=0; i<n; i++) {
        if (arr[i]%2 != 0) arr[i] = 0;
    }
    for (int i=0; i<n; i++) {
        cout << arr[i] << ' ';
    }
}