#include <iostream>
using namespace std;

int isIncreasingDecreasing (int *A, int n)
{
	int k=0;
	
	for (int i=0; i<n-1; i++)
	{
		if (A[i] < A[i+1]) k++;
		else if (A[i] > A[i+1]) k--;
	}
	
	if (k==n-1) return 1;
	else if (k==1-n) return 2;
	else return 3;
}


int main()
{
	int n; cin >> n;
	int A[n];
	
	for (int i=0; i<n; i++)
	{
		cin >> A[i];
	}
	
	cout << isIncreasingDecreasing(A, n);
}
