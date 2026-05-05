#include <iostream>
using namespace std;
int main(){
    int n=0;
    cin >> n;
    if (n<=100){
        int arr[n]={};
        int k = 0;
        for (int i = 0; i<n; i++){
            cin>>k;
            arr[i]=k;
        }

        for (int i = n-1; i>=0; i--){
            cout << arr[i]<<" ";
        }

        cout<<endl;

        for(int i = 1; i<n; i++){
            if (arr[i]> arr[i-1] && arr [i]> arr[i+1]){
                cout<<i;
            }
        }
    }
    
    
}