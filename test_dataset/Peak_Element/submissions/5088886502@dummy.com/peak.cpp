#include <iostream>
int main() {
    using namespace std;
    int n;
    cin >> n;
    int *p = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    for (int i = n-1; i>=0; i--) {
        cout << p[i] << ' ';
    }
    cout << endl;
    for (int i = 1; i < n-1; i++) {
        if (p[i-1] < p[i] && p[i+1] < p[i]) {
            cout << i;
            delete[] p;
            p = nullptr;
            break;
        }
    }
}