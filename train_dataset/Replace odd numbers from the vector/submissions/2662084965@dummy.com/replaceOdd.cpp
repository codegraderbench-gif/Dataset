#include <iostream>
using namespace std; 
int main(){
    int n; int i;
    cin >> n;
    int arr[n];
    for(i=0;i<n;i++){cin >> arr[i];};
    for(i=0;i<n;i++){cout << arr[(n-1)-i] << " ";};
    cout << endl;
    for(i=0;i<n;i++){if(arr[i] % 2 ==0){cout << arr[i] <<" ";} else cout << 0 <<" ";};
}