#include<iostream>
using namespace std;
int f(int A[],int n)
	{
	int j=0,k=0,l=0;
	for(int i=0;i<n-1;i++)
		{
		if(A[i]<A[i+1])
		{j=j+1;}
		else if(A[i]>A[i+1])
		{k=k+1;}
		}
	if(n==1){cout<<"1";}
	else if(k==0&&j!=0)
        {cout<<"1";}

	else if(j!=0&&k!=0)
	{cout<<"3";}
	else if(j==0&&k!=0){cout<<"2";}
	}
int main()
	{
	int n;
	cin>>n;
	int A[n];
	for(int i=0;i<n;i++)
		{
		cin>>A[i];
		}
	f(A,n);
	}
