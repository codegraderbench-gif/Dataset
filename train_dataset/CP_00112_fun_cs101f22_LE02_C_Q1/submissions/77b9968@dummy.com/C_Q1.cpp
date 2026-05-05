#include<iostream>
#include<cmath>
using namespace std;

int isIncreasingDecreasing(int *A,int n){
int i,val=0;


for( i=0;i<n;i++){ cin>>A[i] ;}
if (n==1) return 1;
     for (i=0;i<n-1;i++){
     
     if(A[i+1]>A[i]) val++ ; }

if(val==(n-1))  return 1;

val=0;
for(i=0;i<n-1;i++){  if(A[i+1]<A[i]) val++ ;  }

if(val==(n-1)) return 2;
else return 3;

}
int main(){  
    int n,i,A[n];
    cin>>n;
    
    
    cout<< isIncreasingDecreasing(A,n);
    return 0;}
