#include<iostream>
using namespace std;

int isIncreasingDecreasing(int* A, int n)
{
int x=1;
for (int i=0; i<n; i++)
	{
	cin>>A[i];
	}
if (A[0]<A[1])
	{
	for (int i=0; i<(n-1); i++)
		{
		if (A[i]<A[i+1]) x=1;
		else 
			{x=3;
			break;}
		}
	}
else
	{
	for (int i=0; i<(n-1); i++)
		{
		if (A[i]>A[i+1]) x=2;
		else 
			{x=3;
			break;}
		}
	}
return x;	
}


int main ()
{
int n;
cin>>n;
int A[n];
cout << isIncreasingDecreasing(A, n);
}
