#include <iostream>
using namespace std;
int main()
{
int n;
cin>>n;
int A[n];
int i;
for(i=0;i<n;i++)
{
cin>>A[i];
}int l,k;
int j;int c;
for(i=0;i<n;i++)
{c=0;
for(j=i;j<n;j++)
{c++;
if(c==1)
{l=A[j]; k=j;
}
if(l>A[j])
{
l=A[j];
k=j;
}
}
int d=A[i];
A[i]=l;
A[k]=d;
}
for(i=0;i<n-1;i++)
cout<<A[i]<<" ";
cout<<A[n-1];
}


