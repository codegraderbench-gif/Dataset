#include<simplecpp>

main_program{
int n;
cin>>n;
int A[n-1];
for(int i=0;i<n-1;i++) A[i]=i+2;
for(int j=2;j<n+1;j++){
for(int k=2;k<n+1;k++){
if(A[k-2]==k*j) A[k-2]=0;}}
for(int k=0;k<n-1;k++) {
if (A[k]!=0) cout<<A[k]<<" ";
}
}
