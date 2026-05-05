#include<iostream>
using namespace std;

int main(){
int n,k=0;
cin>>n;
int A[n];
for (int i=0;i<n;i++){cin>>A[i];}
for(int i=0;i<n;i++){
for(int j=i;j<n;j++)
{  if(j!=i){if(A[i]<A[j]){k++;}}
      if(k==n-i-1){swap(A[0],A[i]);}}
      k=0;}
for(int i=0;i<n;i++){cout<<A[i]<<" ";}
}
