#include<iostream>
using namespace std;
int maxs(int *b,int n)
{
int max_index;
max_index=0;
for(int m=0;m<n;m++)
{
if( b[m]>b[max_index]){max_index=m;}
}
return max_index;
}
int main()
{int n;
cin>>n;
int a[n],b[n];
for(int i=0;i<n;i++)
{
cin>>a[i];
}
for(int j=0;j<n;j++)
{int k=0;
	for(int i=0;i<n;i++)
	{
	if(a[j]-a[i]==0)k++;
	}
b[j]=k;
}
int l;
l=maxs(b,n);
cout<<a[l]<<" "<<b[l];


}
