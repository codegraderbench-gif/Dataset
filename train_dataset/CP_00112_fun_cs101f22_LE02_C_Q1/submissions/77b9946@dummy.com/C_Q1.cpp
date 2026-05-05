#include<iostream>
using namespace std;
int isIncreasingDecreasing(int* A, int n)
{int i,j;
for(i=0; i<n; i++){
for(j=i+1; j<n; j++){
if(A[i]>A[j]){return 2;}
else if(A[i]<A[j]){return 1;}
}}
}
int main(){
int n,i;
cin>>n;
int A[n];
if(n>=1 && n<25){
for(i=0; i<n; i++)
{cin>>A[i];}
cout<<isIncreasingDecreasing(A,n);
}}
