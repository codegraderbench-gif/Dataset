#include <iostream>
using namespace std;

int main(){
    int n, x, sum=0; cin >>n;
    int arr[n];
    for (int &i: arr) cin >> i;
    cin >> x;
    for (int i=0; i<n; i++){
        cout << arr[n-i-1] << " ";
    }
    cout << endl;
    for (int i: arr){
        if (i > x) sum+=i;
    }
    cout << sum;
}