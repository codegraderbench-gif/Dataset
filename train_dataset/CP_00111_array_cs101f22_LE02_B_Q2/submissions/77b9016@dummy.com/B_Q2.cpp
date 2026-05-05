#include <iostream>
using namespace std;
int main()
{
int n;
cin>>n;
int a[n];
int maxn=0;
int maxfreq=0;
int x=0;
for(int i=0;i<n;i++)
{
cin>>a[i];
if(a[i]>maxn)
maxn=a[i];
}
for(int i=0;i<=maxn;i++)
{
int freq=0;
for(int j=0;j<n;j++)
{
if(a[j]==i) freq++;
}
if(freq>maxfreq)
{
maxfreq=freq;
x=i;
}
}
cout<<x<<" "<<maxfreq;
}
