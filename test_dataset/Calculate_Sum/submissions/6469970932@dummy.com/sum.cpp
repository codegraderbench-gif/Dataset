#include <iostream>
using namespace std;
int main(){
    int arr[100]; 
    int n; cin >> n;
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    int X;cin>>X;
    for (int i=n-1;i>=0;--i){
        cout << arr[i] << " ";
    }
    
    cout << endl;
    int total=0;
    for (int i=0;i<n;i++){
        if (arr[i]>X){
            total=total+arr[i];
        }
    }
    cout << total;
    return 0;
}