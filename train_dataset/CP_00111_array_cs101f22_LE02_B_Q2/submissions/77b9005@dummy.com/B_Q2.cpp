#include<bits/stdc++.h>
using namespace std;
int main()
{
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++)
{
cin>>a[i];
}
int b[n];
for(int i=0;i<n;i++)
{
	int count=0;
	for(int j=0;j<n;j++)
	{	if(a[i]==a[j]){count++;}}
	b[i]=(count);
}
int high=b[0];
for(int i=0;i<n;i++)
{
high=max(high,b[i]);
}
for(int i=0;i<n;i++)
{
if(b[i]==high)
{
cout<<a[i]<<" "<<high;
break;
}
}
}

