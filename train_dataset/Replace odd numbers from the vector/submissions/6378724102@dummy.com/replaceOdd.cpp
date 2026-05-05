#include<iostream>
using namespace std;
int main(){
    int n, arr[n];
    cin>>n;
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=n-1; i>=0; i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        if(arr[i]%2!=0)
            cout<<"0 ";
        else
            cout<<arr[i]<<" ";
    }
}