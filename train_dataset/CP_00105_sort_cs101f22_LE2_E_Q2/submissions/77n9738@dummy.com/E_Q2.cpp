#include<simplecpp>
main_program{
int v,k,t,n,m,i,j;
cin>>n;
int A[n],B[n];
for(i=0;i<n;i++)
cin>>A[i];
for(i=0;i<n;i++){
for(j=i+1;j<n;j++)
{m=A[j];
if(A[j+1]<m)
m=A[j];}
for(k=0;k<n;k++)
if(A[k]==m)
v=k;
if(A[i]>A[v]){
t=A[i];
A[i]=A[v];
A[v]=t;}}
for(i=0;i<n;i++)
cout<<A[i]<<" ";
}
