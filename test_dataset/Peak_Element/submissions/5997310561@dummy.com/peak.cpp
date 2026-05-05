#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++){
        cout << arr[n-i-1] << " ";
    }
    int max = arr[0], index = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > max){
            index = i;
            max = arr[i];
        }
    }
    cout << endl << index;
}