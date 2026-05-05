#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr[i]=x;
    }
    for(int i=n-1;i>=0; i--){
        cout << arr[i] << " ";
    }
    cout << endl;
    for(int i=1; i<(n-1); i++){
        int k = arr[i];
        if(k>arr[i-1]){
            if(k>arr[i+1]){
                cout << i;
                break;
            }
        
        }
    }
    return 0;
}