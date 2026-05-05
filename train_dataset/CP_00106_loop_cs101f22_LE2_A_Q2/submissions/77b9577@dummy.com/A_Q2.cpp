#include <iostream>
using namespace std;
#include <math.h>

int main()
{
int n,p,l=0,a,i,j,k,b,m;
cin>>n;
int A[n-1];
for(i=0;i<(n-1);i++)
{
A[i]=i+2;
}


for(k=0;k<(n-1);k++)
{
if(A[k]!=0)
p=A[k];
for(i=2;i<=n;i++)
{
if((i*p)>n)
break;
else
b=i*p;
for(j=0;j<(n-1);j++)
{
if(A[j]==b)
A[j]=0;
}
}
}
for(m=0;m<(n-1);m++)
{
if((A[m])!=0)
{
cout<<A[m]<<" ";
l=l+1;
}
        if(l==5)
{
cout<<endl;
l=0;
}
}
}

