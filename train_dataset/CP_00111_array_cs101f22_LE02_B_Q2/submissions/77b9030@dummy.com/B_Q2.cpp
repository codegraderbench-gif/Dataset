#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n; cin >> n;
    int arr[n]; for (int i = 0; i < n; i++) cin >> arr[i];

    int tally[n];

    for (int i = 0; i < n; i++) {
        int count = 1;

        for (int j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j]) count++;
        }

        tally[i] = count;
    }

    int max_index = 0, max_count = 1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (tally[j] >= tally[i]) {
                max_index = j;
                max_count = tally[j];
            }
        }
    }

    cout << arr[max_index] << " " << max_count << endl;
}