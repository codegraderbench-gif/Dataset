#include <iostream>
using namespace std;
int main()
{
int n;
cin >>n;
int l=n-1;
int a[l];
for(int i=0;i<l;i++)
a[i]=i+2;
for(int i=0;i<l;i++)
{
if(a[i]==0)
continue;
else
{
int p=a[i];
for(int j=i+1;j<l;j++)
{
if(a[j]==0)
continue;
else
{
bool b= a[j]%a[i]==0;
if(b==1)
a[j]=0;
}
}
}
}
int p=0;
for(int i=0;i<l;i++)
{
if(a[i]!=0)
{
cout <<a[i]<<" ";
p++;
if(p%5==0)
cout <<'\n'; 
}
}
}
