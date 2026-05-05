#include <iostream>
using namespace std;

void reversePrint (int n,int arr[]) {
    for (int i = 0; i < n; i++) {
        cout << arr[n-1-i] << " ";
    }
    cout << endl;
}

void checkCases (int n, int arr[]) {
    bool A = true, B = true, D = true;

    for (int i = 0; i < n-1; i++) {
        if (arr[i] != arr[i+1]) {
            B = false; 
        } if (arr[i] < arr[i+1]) {
            D = false;
        } if (arr[i] > arr[i+1]) {
            A = false;
        }
    }

    if (A) {
        cout << "A";
    } else if (B) {
        cout << "B";
    } else if (D) {
        cout << "D";
    } else {
        cout << "N";
    }
}

int main () {
    int n; cin >> n;
    int nums[n];

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    reversePrint(n, nums);
    checkCases(n, nums);
}