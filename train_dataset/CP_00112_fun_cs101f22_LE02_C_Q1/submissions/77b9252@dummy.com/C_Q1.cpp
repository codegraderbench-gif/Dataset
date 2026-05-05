#include <iostream>
#define N 100

using namespace std;

int isIncreasingDecreasing (int *A, int n)
{
	int i, j;
	if(n==1)
	return 1;
	if (*A<*(A+1))
	{
	for(i=0;i<n-1;i++)
	{
		if(*(A+i)>*(A+i+1))
		{return 3;
		break;}
	}
	if(i==n-1)
	return 1;
	}
	if (*A>*(A+1))
	{
	for(j=0;j<n-1;j++)
	{
		if(*(A+j)<*(A+j+1))
		{return 3;
		break;}
	}
	if(j==n-1)
	return 2;
	}
}

int main()
{
	int A[N];int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{cin>>A[i];}
	int *p = &A[0];
	cout<<isIncreasingDecreasing(p,n);
}
