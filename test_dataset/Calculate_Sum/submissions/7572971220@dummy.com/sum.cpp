#include<iostream>
using namespace std;

int main() {
    int N, X;
    cin >> N;
    int arr[N];
    for(int i = 0; i < N; i++) cin >> arr[i];
    cin >> X;

    int sum = 0;
    for(int i = N-1; i >= 0; i--) {
        cout << arr[i] << ' ';
        if(arr[i] > X) sum += arr[i];
    }
    cout << endl << sum;
}