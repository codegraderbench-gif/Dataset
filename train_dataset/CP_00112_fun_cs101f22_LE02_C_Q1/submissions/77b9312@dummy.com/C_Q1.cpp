#include<iostream>
#include<cmath>
using namespace std;
int   isIncreasingDecreasing(int *A,int n){
for(int i=0; i<n; i++){


if(A[i]<A[i+1]){
return 1;}
else if(A[i]>A[i+1]){
return 2;}


else return 3;}}
int main(){
int n;
cin>>n;
int A[n];
for(int i=0; i<n; i++){cin>>A[i];}
cout<<isIncreasingDecreasing(A,n);}
