#include <iostream>
using namespace std;

void myswap(int &a, int &b)
{
	int temp = a;
	a = b;
	b = temp;
}

int minindex(int *a, int n)
{
	int minindex = 0;
	for(int i = 1; i<n; i++)
	{
		if(a[i] < a[minindex]) minindex = i;
	}
	return minindex;
}

int main ()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	
	for(int i=0; i<n-1; i++)
	{
		int minin = minindex(a+i, n-i);
		myswap(a[i], a[minin+i]);
	}
	
	for(int i=0; i<n-1; i++) cout << a[i] << " ";
	cout << a[n-1];
}
