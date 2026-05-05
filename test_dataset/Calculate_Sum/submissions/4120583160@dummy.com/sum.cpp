#include<iostream>
using namespace std;


int main(){
    int arr[101];
    int n;
    cin>>n;
 for(int i=0;i < n; i++){
    cin>>arr[i];
 }
 for(int i= n-1;i>=0;i--){
    cout<<arr[i]<<" ";
 }
 cout<<endl;
    int x;
    cin>>x;
    int sum = 0;
 for(int i=0;i<n;i++){
    if(arr[i]>x){
        sum=sum+arr[i];
    }
    
 }
 cout<<sum;
 return 0;
}