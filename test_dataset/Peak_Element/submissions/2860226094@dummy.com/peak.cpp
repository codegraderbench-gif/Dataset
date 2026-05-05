#include<iostream>
#include<vector>
using namespace std;
int main(){
 int n;
 cin>>n;
 int arr[n];
 for(int i=0;i<n;i++){
    cin>>arr[i];
 }
 for(int i=n-1;i>=0;i--){
    cout<<arr[i]<<" ";
 }
 cout<<endl;
    for(int j=1;j<n-1;j++){
        if(arr[j]>arr[j-1]&&arr[j]>arr[j+1]){
            cout<<j;
        }
    }
 }
