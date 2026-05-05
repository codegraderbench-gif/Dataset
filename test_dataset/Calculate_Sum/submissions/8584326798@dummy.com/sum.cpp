#include<iostream>
using namespace std;
int main(){
    int n,X,sum=0;
    cin>>n;
    int arr[n];
    for(int i=0; i<n;i++){
        cin>>arr[i];
    }
    cin>>X;
    for(int i=n-1; i>=0; i--){
        cout<<arr[i];
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        if(arr[i]>X){
            sum =sum+arr[i];
        }
    }
    cout<<sum;
}