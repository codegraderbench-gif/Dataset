#include <iostream>

using namespace std;

int isIncreasingDecreasing(int *a, int n)
{
	int inc = 0;
	int dec = 0;
	for (int i = 0; i < n - 1; i++) {
		if (a[i + 1] > a[i])
			inc++;	
		if (a[i + 1] < a[i])
			dec++;
	}
	if (inc == n - 1)
		return 1;
	if (dec == n - 1)
		return 2;
	return 3;
}

int main()
{
	int n;
	cin >> n;
	int a[25];
	for (int i = 0; i < n; i++)
		cin >> a[i];
	
	cout << isIncreasingDecreasing(a, n) << endl;
}
