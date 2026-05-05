#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int arr[100]; 
    for (int i = 0; i<n ;i++)cin >> arr[i];
    for (int i = n-1; i>=0 ;i--) cout << arr[i] << ' ';
    cout << endl;
    for (int i = 1; i<n-1 ; i++){
        if (arr[i] > max(arr[i-1], arr[i+1])) cout << i << endl;
    }
}