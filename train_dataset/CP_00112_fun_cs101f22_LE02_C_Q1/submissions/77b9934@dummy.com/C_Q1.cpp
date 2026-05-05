#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n){
int p=0,q=0,r=0;
for (int i=0;i<n-1;i++)
{	if(A[i]<A[i+1]){p=p+1;}
	else if (A[i]>A[i+1]){q=q+1;}
	else r=r+1;
}
if(p==n-1){cout<<1;}
else if (q==n-1){cout<<2;}
else {cout<<3;}}
int main(){
int n;cin>>n;
if(1<=n && n<25){
int A[n];
for(int i=0;i<n;i++){
cin>>A[i];}
isIncreasingDecreasing(A,n);}

 }
