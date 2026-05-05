#include<iostream>
using namespace std;
int main(){
    const int nmax=100;
    int arr[nmax];
    int n;
    cin>>n;
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    for (int i=n-1; i>=0; i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for (int i=0; i<n; i++){
        if (arr[i]>arr[i+1]){
            cout<<i<<endl;
            break;
        }
    }

}
