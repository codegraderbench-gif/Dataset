#include <iostream>
using namespace std;
int isIncreasingDecreasing (int *A,int n)
{

	int j,k;
	j = 0;
	k = 0;
	for(int i=0;i<n-1;i++)
	{
		if(A[i]<A[i+1])
	{j++ ;}
		else if(A[i]>A[i+1])
	{k++ ;}
	}
	if(j==n-1)
	{return 1;}
	else if(k==n-1)
	{return 2;}
	else 
	return 3;
}
int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<=n-1;i++)
	{cin>>a[i];}
	cout<<isIncreasingDecreasing(a,n);}
	
