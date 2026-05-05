#include <iostream>
using namespace std;

int main(){
    int n, x;
    
    cin >> n;
    int arr[n];
    for (int i = 0; i<n; i++){
        cin >> arr[i];
    }
    cin>> x;

    for (int j = 1; j<=n ; j++){
        cout << arr[n-j] << ' ';
    }

    int sum=0;
    for (int k = 0; k<n; k++){
        if (arr[k]>x){
            sum = sum+arr[k];
        }
    }
    cout << endl << sum;
}
