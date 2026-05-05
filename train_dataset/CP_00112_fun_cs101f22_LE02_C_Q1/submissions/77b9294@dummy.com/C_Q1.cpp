#include <iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n){
int j=0,k=0;
while(A[j+1]>A[j] && j<n-1){j++;}
if(j==n-1){return 1;}
while(A[k]>A[k+1] && k<n-1){k++;}
if(k==n-1){return 2;}
else return 3;}
int main(){
int *A,n;
cin>>n;
for(int y=0;y<n;y++){cin>>A[y];}
cout<<isIncreasingDecreasing(A,n);}
