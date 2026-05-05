#include <iostream>
using std::cin;
using std::cout;

int main() {
    int N;
    cin >> N;
    int arr[100];
    for (int i = 0; i < N; ++i) {
        cin >> arr[i];
    }
    for (int i = N-1; i >= 0; --i) {
        cout << arr[i] << ' ';
    }
    cout << '\n';
    for (int i = 1; i < N-1; ++i) { // endpoints cannot be `peak`
        if (arr[i] > arr[i-1] && arr[i] > arr[i+1]) {
            cout << i << '\n';
            break;
        }
    }
}