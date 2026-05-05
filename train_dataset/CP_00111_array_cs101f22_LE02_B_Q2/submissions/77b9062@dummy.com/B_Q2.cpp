#include<iostream>
using namespace std;
int main()
{
int n;
int maxindex=0;
cin>>n;
int a[n];
int hist[n];
for(int i=0;i<n;i++)
{
hist[i]=0;
}
for(int i=0;i<n;i++)
{
cin>>a[i];
}
for(int j=0;j<n;j++)
{
	for(int i=0;i<n;i++)
	{
	if(a[j]==a[i])
	hist[j]=hist[j]+1;
	}
}
for(int i=1;i<n;i++)
{
if(hist[maxindex]<=hist[i])
maxindex=i;
}
cout<<a[maxindex]<<" ";
cout<<hist[maxindex];
}

