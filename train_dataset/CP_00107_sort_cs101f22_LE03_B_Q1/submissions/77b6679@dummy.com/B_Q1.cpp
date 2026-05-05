#include<iostream>
#include<cstring>
using namespace std;
int string_compare(char* a, char* b, int& x)
{
	x++;
	int i = 0;
	while(a[i]!='\0' && b[i]!='\0')
	{
		if(a[i] > b[i]) return -1;
		if(a[i] < b[i]) return 1;
		i++;
	}
	
	if(a[i]=='\0' && b[i]=='\0') return 0;
	else if(a[i]=='\0') return 1;
	else return -1;
}

void string_sort(char a[][12], int n, int& fnCall, int& strSwap)
{
	int j;
	for(int i = 1; i < n; i++)
	{
		j = i;
		while(j > 0 && string_compare(a[j-1],a[j],fnCall) < 0)
		{
			for(int y = 0; y < 12; y++)
			{
				char ch = a[j][y];
				a[j][y] = a[j-1][y];
				a[j-1][y] = ch;
			}
			strSwap++;
			j = j - 1;
		}
	}
	
	char arr[n][12];
	
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < 12; j++)
		{
			arr[i][j] = a[n-1-i][j];
		}
	}
	
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < 12; j++)
		{
			a[i][j] = arr[i][j];
		}
	}
}

int main()
{
	int n;
	cin >> n;
	char a[n][12];
	
	for(int i = 0; i < n; i++)
	{
		cin >> a[i];
	}
		
	int x = 0, y = 0;
	string_sort(a,n,x,y);
	
	for(int i = 0; i < n; i++)
	{
		for(int j = 0;a[i][j]!='\0'; j++)
		{
			cout << a[i][j];
		}
		cout << "\n";
	}
	cout << x << "\n" << y << "\n";
	
}

		
		
			
