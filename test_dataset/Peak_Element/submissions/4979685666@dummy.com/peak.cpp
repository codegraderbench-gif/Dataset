#include<iostream>
using namespace std;
int check(int arr[],int n){
    for(int i=1;i<n-1;i++){
        if((arr[i]>arr[i-1])&&(arr[i]>arr[i+1])){
            return i;
        }
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int rev[n];
    for(int i=0;i<n;i++){
        rev[i]=arr[n-i-1];
    }
    for(int i=0;i<n;i++){
        cout<<rev[i]<<" ";
    }
    cout<<endl;
    cout<<check(arr,n)<<endl;
}