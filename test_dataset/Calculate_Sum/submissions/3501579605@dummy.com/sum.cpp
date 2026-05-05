#include<iostream>
using namespace std;
int main(){
    int n;
    int X;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cin>>X;

    for(int i=n-1; i>=0; i--){
            cout<<arr[i]<<" ";
    }
    cout<<endl;
    int k=0;

    for(int i=0; i<n; i++){
        if(arr[i]>X){
            k+= arr[i];
        }
    }

    cout<<k;
}