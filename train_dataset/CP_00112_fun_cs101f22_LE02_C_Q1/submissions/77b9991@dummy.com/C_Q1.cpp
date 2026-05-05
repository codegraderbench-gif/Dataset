#include<iostream>
using namespace std;
void isIncreasingDecreasing(int a[],int n)
{
	
	int x=0,y=0,z=0;
	if(n==1)
	{
		cout<<"1";
	}
	for(int i=0;i<n-1;i++)
	{
		if(a[i+1]>a[i])
		{
			x++;
		}
		if(a[i+1]<a[i])
		{
			y++;
		}
	}
	if(x==n-1 && n>1)
	{
		cout<<"1";
	}
	if(y==n-1 && n>1)
	{
		cout<<"2";
	}
	if(z==0 && x>0 && x<n-1 && y<n-1 && y>0 && n>1)
	{
		cout<<"3";
	}
	
}
int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	
	isIncreasingDecreasing(a,n);
	
}
