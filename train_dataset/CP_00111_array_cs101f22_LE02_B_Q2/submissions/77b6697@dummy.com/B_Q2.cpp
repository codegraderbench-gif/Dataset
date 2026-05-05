#include<iostream>
#include<cmath>
using namespace std;
bool checkf(int ai, int f)
{
	if(ai==f) return 1;
	else return 0;
}
bool checkr(int arr[], int n, int i)
{
	for(int j = 0; j < i; j++)
	{
	if (arr[i]==arr[j]) return 0;
	};
	return 1;
} 
int main()
{
	int n;
	cin >> n;
	int a[n]; int b[n];
	for(int i = 0; i < n; i++)
	{
		cin >> b[i];
	};
	for(int i = 0; i < n; i++)
	{
		a[i]=0;
	};
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < n; j++)
		{
			if(b[i]==b[j])
			{
				a[i]++;
			};
		};
	};
	int frequency = 0;
	for(int i = 0; i < n; i++)
	{
		frequency = max(a[i], frequency);
	};
	for(int i = 0; i < n; i++)
	{
		if (checkf(a[i], frequency) && checkr(b, n, i))
		{
			cout << b[i] << " " << frequency << '\n';
		};
		
	
	};
}
	
	
