#include <iostream>
using namespace std;

int isIncreasingDecreasing (int *A, int n)
{
	if(n==1) return 1;	
	
	int dec=0,inc=0;

	for(int i=0;i<n-1;++i)
	{
	if(A[i]>A[i+1]) dec++;

	else if(A[i]<A[i+1]) inc++;
	}

	if(dec==(n-1)) return 2;

	else if(inc==(n-1)) return 1;

	else return 3;
}

int main()
{
int n;

cin >> n;

int array[n];

for(int i =0; i<n; ++i) cin >> array[i];

cout << isIncreasingDecreasing(array,n);
}
