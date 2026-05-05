#include<iostream>
using namespace std;
int main() {
    int arr[100] = {};
    int n, count=0;
    for (int i=0; i<n; i++) cin >> arr[i];
    for (int i=n-1; i>=0; --i){ 
        cout << arr[i] << " ";
        if ((i!=0 && i!=(n-1))&&((arr[i]>arr[i+1])&&(arr[i]>arr[i-1]))) count++;
    }
    cout << endl;
    cout << count;
}