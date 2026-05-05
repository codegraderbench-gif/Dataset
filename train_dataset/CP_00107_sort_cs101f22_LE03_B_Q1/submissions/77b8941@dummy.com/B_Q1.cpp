#include<bits/stdc++.h>
#define MAX1 15
#define MAX2 12

using namespace std;

int string_compare (char *first, char * second)
{
	int i = 0;
	while (1)
	{
		if (!first[i] && !second[i]) 
			return 0;
		if (!first[i]) 
			return -1;
		if (!second[i]) 
			return +1;
		if (first[i] < second[i]) 
			return -1;
		if (first[i] > second[i]) 
			return +1;
		i++;
	}
	return 0;
}

int* string_sort(char arr_s[][MAX2], int n)
{
	int* ans = new int[2];
	ans[0]=0;
	ans[1]=0;
	for(int i=1; i<n; i++)
	{
		int j=i;
		while(j>0)
		{
			ans[0]++;
			if(string_compare(arr_s[j-1] , arr_s[j]) == 1)
			{
				swap(arr_s[j-1],arr_s[j]);
				ans[1]++;
				j--;
			}
			else
				break;
		}
	}
	return ans;
}

int main()
{
	int n;
	cin >> n;
	char arr_s[MAX1][MAX2];
	for(int i=0; i<n; i++)
		cin >> arr_s[i];
	
	int* ans = string_sort(arr_s, n);
	for(int i=n-1; i>=0; i--)
		cout << arr_s[i]<<endl;
	
	cout << ans[0]<<endl;
	cout << ans[1]<<endl;
	delete ans;
	
	return 0;
}

				

