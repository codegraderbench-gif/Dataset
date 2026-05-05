#include<iostream>
using namespace std;
int isIncreasingDecreasing(int* arr,int idx,int n){
while(idx==n){
if (arr[idx]<isIncreasingDecreasing(arr,idx+1,n)) return 1;
if (arr[idx]>isIncreasingDecreasing(arr,idx+1,n)) return 2;
else return 3;}}
int main(){
int n;
int* arr;
int idx;
cin>>n;
for( idx=0;idx<n;idx++){
cin>>arr[idx];}
cout<<isIncreasingDecreasing(arr,idx,n);}
