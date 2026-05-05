#include<iostream>
#include<cmath>
using namespace std;

int isIncreasingDecreasing(int* A, int n)
{
	if(n==1) return 1;
	else if(A[1]>A[0])
	{
		for(int i=1; i<n-1; i++)
		{
			bool flag = A[i+1]<A[i];
			if(flag) return 3;
		}
		return 1;
	}
	else
	{
		for(int i=1; i<n-1; i++)
		{
			bool flag = A[i+1]>A[i];
			if(flag) return 3;
		}
		return 2;
	}
}


int main()
{
	int n, A[25];
	cin>>n;

	for(int j=0; j<n; j++) cin>>A[j];
	
	int p =isIncreasingDecreasing(A,n);
	cout<<p;

}
