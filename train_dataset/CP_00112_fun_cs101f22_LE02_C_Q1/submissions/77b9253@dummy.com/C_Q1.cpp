#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A, int n)
{int i;
for( i=0; i<n; i++)
if( A[i+1]>A[i])return 1;
if (A[i+1]<A[i]) return 2;
else return 3;}

int main(){
int n;
int A[n];
isIncreasingDecreasing(A, n);
{
cin>>n;
for(int j=0; j<n; j++){cin>>A[j];}
}}

