#include<iostream>
using namespace std;
int f(int *A,int l,int n){
int p=0;
for (int i=0;i<n;i++) {
if (A[i]==A[l]) {
p=p+1;}}
return p;}
int argmax(int *arr,int p){
int max=0;
for (int j=0;j<p;j++){
if (arr[max]<arr[j]) max=j;}
return max;}
int main(){
int n;cin>>n;
int A[n];int arr[n];
for (int i=0;i<n;i++) {
cin>>A[i];
}
for (int i=0;i<n;i++) {
arr[i]=f(A,i,n);
} 
int u=arr[argmax(arr,n)];
int z=A[argmax(arr,n)];
cout<<z<<" "<<u;
}
