#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
    int arr1[n];
    for(int i = 0; i<n; i++) {
        arr1[i]=arr[n-i-1];
        cout << arr1[i] << " ";
    }

    bool valid = true;
    while (valid) {
        for(int i=0; i<n-1; i++) {
            if (arr[i]<=arr[i+1]) arr[i]=arr[i];
            else break;
            if (i==n-2) {cout << endl << "A";
            valid = false;}
        }

        for(int i=0; i<n-1; i++) {
            if (arr[i]>=arr[i+1]) arr[i]=arr[i];
            else break;
            if (i==n-2) {cout << endl << "D"; valid = false;}
        }

        for(int i=1; i<n; i++) {
            if (arr1[0] == arr1[i]) arr1[0] = arr[0];
            else break;
            if (i== (n-1)) {cout << endl << "B"; valid = false;}
        }
        if (valid == true) {cout << endl << "N"; break;}
    }
}