#include <iostream>
using namespace std;
int main()
{
 
 int i,j;
 int n;
int s2=0;
cin>>n;
int a[n-1];
for(i=2;i<=n;i++)
{
 a[i-2]=i;
}
int p=2;
int b[n];


for(i=0;i<n-1;i++)
{
while((i+2)*p<=n)
{
 
 b[i]=(i+2)*p;
s2++;

for(i=0;i<n-1;i++)
{
 for(j=0;j<s2;j++)
{
 if(a[i]>p&&a[i]!=b[j])
{
 p=a[i];
break;
}
}
}
}
}
int c[n-1];
int s=0;
int k;
for(i=0;i<n-1;i++)
 for(k=0;k<s2;k++)
{
 if(a[i]!=b[k])
{
 c[i]=a[i];
s++;
}
}
for(int r=0;r<s;r++)
{
 cout<<c[r];
}
}
