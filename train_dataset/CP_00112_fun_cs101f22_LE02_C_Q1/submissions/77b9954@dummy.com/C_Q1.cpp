#include<iostream>
using namespace std;
int IsIncreasingDecreasing (int *A, int n){
for (int i=0; i<n-1; i++){int b=0;
	if (A[i]<A[i+1]) b++;
if (b==n-1){
 return 1;}}
for (int i=0; i<n-1; i++){ int c=0;
	if (A[i]>A[i+1])c++;
if (c==n-1){
 return 2;}}
return 3;
}
int main(){
int n=1; int A[n];
cin>>n;
for (int i=0; i<n; i++) cin>>A[i];
 if (n==1) cout<<"1";
if (n>1) {int m= IsIncreasingDecreasing (A, n);
cout<<m;
} 
}

