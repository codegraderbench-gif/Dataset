#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n){
  int j=0;
  {while(A[j+1]>A[j]&&j<(n-1))j++;
  if(j==n-2) return 1;}
  {while(A[j+1]<A[j]&&j<(n-1))j++;
  if(j==n-2) return 2;}
  return 3;} 
int main(){
int n;
int A[n];
cin>>n;
for(int i=0;i<n;i++)cin>>A[i];
cout<<isIncreasingDecreasing(A,n);
}
