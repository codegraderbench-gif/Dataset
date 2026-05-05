#include <iostream>
#include <cmath>
using namespace std;

int f(int n, int arr[]) {
    int sum1 = 0;
    int sum2 = 0;

    for (int i = 0; i < n; i+=2) {
        sum1 += arr[i];
    }
    for (int i = 1; i < n; i+=2) {
        sum2 += arr[i];
    }

    return max(sum1, sum2);
}

int main() {
    int n; cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << f(n, arr);
}