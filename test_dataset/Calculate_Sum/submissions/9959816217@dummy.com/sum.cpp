#include<iostream>
using namespace std;
int main(){
    int n;
int arr[n];
cin>>n;
for(int i=0;i<n;i++){
    cin>>arr[i];
}
for(int i=n-1;i>=0;i--){
    cout<<arr[i]<<" ";
    
}
cout<<endl;
int x;
cin>>x;
int sum=0;
for(int i=0;i<n;i++){
    if(arr[i]>x){
        sum=sum+arr[i];
    }
    
}
cout<<sum<<endl;
}