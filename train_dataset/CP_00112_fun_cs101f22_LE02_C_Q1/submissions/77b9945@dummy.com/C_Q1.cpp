#include <iostream>
#include <cmath>

using namespace std;

int IncreasingDecreasing(int* A, int n)
{
	if(n == 1) return 1;
	
	else
	{
	
	bool flag1, flag2;
	
	for(int i=0; i<n-1; i++)
	{
		if(A[i] < A[i+1])
		{
			flag1 = true;
		}
		
		else
		{
			flag1 = false;
			break;
		}
	}
	
	for(int i=0; i<n; i++)
	{
		if(A[i] > A[i+1])
		{
			flag2 = true;
		}
		
		else
		{
			flag2 = false;
			break;
		}
	}

	if(flag1) return 1;
	if(flag2) return 2;
	else return 3;
	}
}

int main()
{
	int n;
	cin >> n;
	int arr[n];
	
	for(int i=0; i<n; i++)
	{
		cin >> arr[i];
	}
	
	cout << IncreasingDecreasing(arr, n);
}
