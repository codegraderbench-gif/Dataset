#include<bits/stdc++.h>
using namespace std;

int main(){
int n;
cin>>n;
int arr[100];

for(int i=0;i<n;i++){
    cin>>arr[i];
}

for(int j=n-1;j>=0;j--){
    cout<<arr[j]<<" ";
}
cout<<endl;

for(int i=1;i<=n-2;i++){
if(arr[i]>arr[i+1]){
    cout<<i;
    break;
}
}
}