#include<iostream>
using namespace std;
int f(int arr[],int n,int k,int y){
    int d=0;
    if(n<=0)return 0;
    if(n==1)return 1;
    
for(int i=y;i<k;i++){
    
    for(int j=1;j<=arr[i];j++){
        
d=d+f(arr,n-j,k,j);
    
}}
return d;
}
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[n];
}
cout<<f(arr,n,n,0);
}