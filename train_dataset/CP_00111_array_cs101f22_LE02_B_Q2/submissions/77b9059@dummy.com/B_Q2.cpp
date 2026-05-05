#include<iostream>
#include<cmath>
using namespace std;

int maxnum1(int *arr,int l){
int maxindex=0;
for(int j=0; j<l;j++){
if(arr[maxindex]<arr[j])maxindex=j;}
return arr[maxindex];}


int num(int *arr,int n,int m){
int numtimes=0;
for(int j=0;j<m;j++){
if(arr[n]-arr[j]==0) numtimes=numtimes+1;}
return numtimes;}

int main(){
int n, arr[n];
cin>>n;
for(int i=0;i<n;i++){
cin>>arr[i];}

int arr1[n];
for(int i=0;i<n;i++){
arr1[i]=num(arr,i,n);
}

int k= maxnum1(arr1,n);
int l=0;
while(l<n){
if(arr1[l]==k)break;
l++;}
cout<<arr[l]<<" "<<k;
}
 




