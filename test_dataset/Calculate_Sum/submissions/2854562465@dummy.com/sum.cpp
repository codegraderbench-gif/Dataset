#include<iostream>
using namespace std;
int main(){
    int n,x;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>x;
    for(int i=n-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int d=0;
    for(int i=0;i<n;i++){
        if(arr[i]>x){d=d+arr[i];}
    }
    cout<<d;
}