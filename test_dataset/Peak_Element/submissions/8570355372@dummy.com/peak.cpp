#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0;i<n;i++){
        cin >> arr[i];
    }
    for(int i = n-1;i >= 0;i--){
        cout << arr[i] << " ";
    }
    cout << endl;
    for(int k = 1;k<n-1;k++){
        if((arr[k-1] < arr[k]) && (arr[k] > arr[k+1])){
            cout << k;
            break;
        }
    }
}