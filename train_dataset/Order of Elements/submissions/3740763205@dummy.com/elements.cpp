#include<iostream>
using namespace std;

void printReverse(int a[],int n){
for(int k=n;k>0;k--){
    cout<<a[k-1]<<" ";
}

}

bool ascending(int a[],int n){
    int i=0;
while(a[i]<=a[i+1]&&i<n-1){
    i++;
}
return (i==n-1);
}
bool descending(int a[],int n){
  int i=0;
while(a[i]>=a[i+1]&&i<n-1){
    i++;
}
return (i==n-1);

}


int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
cin>>arr[i];
}
printReverse(arr,n);
cout<<endl;
if(ascending(arr,n)&& descending(arr,n))cout<<"B";
else if(ascending(arr,n)&& !descending(arr,n))cout<<"A";
else if(!ascending(arr,n)&& descending(arr,n))cout<<"D";
else if(!ascending(arr,n)&& !descending(arr,n))cout<<"N";
}