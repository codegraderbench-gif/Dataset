#include<iostream>
using namespace std;
int incdec(int *a,int n)
{
if(n==1)
return 1;
int r=3;
int inc=0;
for(int i=0;i<n-1;i++)
{
if(a[i]<a[i+1])
inc++;
}
if(inc==n-1)
r=1;
if(inc==0)
r=2;
return r;
}
void inp(int *a,int n)
{
for(int i=0;i<n;i++)
cin>>a[i];
}
int main()
{
int n;
cin>>n;
int arr[n];
inp(arr,n);
cout<<incdec(arr,n);
}

