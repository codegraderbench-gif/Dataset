#include<iostream>
using namespace std;
int main()
{
int n,i,j;
cin>>n;
int ar[n];
for(i=0;i<n;i++)
cin>>ar[i];
int d=0,max=ar[0],c;
for(i=0;i<n;i++)
{
c=0;
for(j=0;j<n;j++)
{
if(ar[j]==ar[i])
c++;
}
if(c>d)
{
d=c;
max=ar[i];
}
}
cout<<max<<" "<<d;
	}
