#include<iostream>
using namespace std;
int random(int arr[],int n);
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){cin>>arr[i];}
cout<<random(arr,n);}
int random(int arr[],int n){
if(n==1)return 1;
bool truthi,truthd;
if(n>1) {for(int i=0;i<n-1;i++){truthi=arr[i]<arr[i+1];}
if(truthi==true)return 1;

if(truthi==false){
for(int i=0;i<n-1;i++){truthd=arr[i]>arr[i+1];}
if(truthd==true)return 2;
else return 3;
}
}
}
