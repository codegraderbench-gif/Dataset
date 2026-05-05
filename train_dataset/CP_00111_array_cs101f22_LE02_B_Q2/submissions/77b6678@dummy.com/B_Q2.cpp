#include <iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;
	int arr[n];
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	
	int max_occ = arr[0];
	int count_max = 1;
	
	for (int i = 0; i < n; i++)
	{
		int count = 0;
		for (int j = 0; j < n; j++)
		{
			if (arr[i] == arr[j])
			{
				count++;
			}
		}
		count_max = count > count_max ? count : count_max;
		max_occ = count > count_max ? arr[i] : max_occ;
	}
	
	cout << max_occ << " " << count_max;
}
