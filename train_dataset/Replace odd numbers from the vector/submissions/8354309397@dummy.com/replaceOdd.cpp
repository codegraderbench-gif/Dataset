#include <iostream>
#include <vector>
using std::cin;
using std::cout;
using std::vector;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = n-1; i >= 0; i--) {
        cout << arr[i] << " ";
        if (arr[i] % 2 != 0) {
            arr[i] = 0;
        }
    }
    cout << std::endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}