#include <iostream>
using namespace std;

int main(){
    int arr[100];
    int n;
    cin >> n;
    for(int i = 0; i<n ; i++){
        cin >> arr[i];
    }
    int index = n-1;
    for(int i = n-1 ; i>=0 ; i--){
        cout << arr[i] << " ";
        if(i!=n-1 && i!=0 && arr[i]>arr[i-1] && arr[i]>arr[i+1])
            index = i;
    }
    cout << endl << index;
}