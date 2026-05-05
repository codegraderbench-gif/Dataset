#include <iostream>
using std::cin; using std::cout; using std::endl;

void printReverse(int numbers[], int n) {
    for (int i = n-1; i >= 0; i--)
        cout << numbers[i] << " ";
    cout << endl;
}

void replaceOdd(int numbers[], int n) {
    for (int i = 0; i < n; i++) {
        if (numbers[i]%2 != 0)
            cout << "0 ";
        else
            cout << numbers[i] << " ";
    }
    cout << endl;
}

int main() {
    int n; cin >> n;
    int numbers[n];
    for (int i = 0; i < n; i++) cin >> numbers[i];
    printReverse(numbers, n);
    replaceOdd(numbers, n);
}
