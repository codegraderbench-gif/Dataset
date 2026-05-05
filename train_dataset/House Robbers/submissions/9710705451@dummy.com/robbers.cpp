#include<iostream>
using namespace std;





int main(){
int n;
cin>>n;
int arr[n];
int c[n];
int a[n];
int b[n];
for(int i=0;i<n;i++){
cin>>arr[i];
}

arr[n+1]=0;
arr[n+2]=0;
arr[n-2]=0;
arr[n-3]=0;

c[n-1]=arr[n-1];
for(int i=n;i>=2;i--){

a[i-2]=arr[i-2]+c[i];
b[i-2]=c[i-1];

c[i-2]=max(a[i-2],b[i-2]);

}

for(int i=0;i<n;i++){
cout<<c[i]<<"";
}

}


