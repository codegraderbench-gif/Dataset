#include<iostream>
using namespce std;
int sort(int *A,int n){
int A[n];
for(int i=0;i<n;i++)
{
for(int j=i;j<n;j++)
{ 
if(A[i]<=A[j])

return A[i];
}
}
}

intmain()
{
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++)
{
cin>>A[i];
}
cout<<sort(int *A , n)<<" "<<endl;







