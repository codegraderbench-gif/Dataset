#include<iostream>
using namespace std;
int n;
cin>>n;
int arr[n-1];
for (int i=0; i<n-1; i++)
{
arr[i]=i+2;}
int c=0;
for (i=0; i<n-1; i++)
{
if (arr[i]%arr[0]==0)
{c++;
int t=c;}
}
int p=2;
int j=0;
double q=t-(t/p)+(t%p);
int prr[q];
for (int i=1; i<t-1; i++)
{
if (trr[i]%p != 0)
prr[j]=trr[i];
j++;	
}
p=prr[0];
int i;
for(int i=0; i<t; i++)
{cout<<prr[i]<<" ";}
