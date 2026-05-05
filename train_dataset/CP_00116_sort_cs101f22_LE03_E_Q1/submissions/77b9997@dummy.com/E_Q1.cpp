#include <iostream>
#define MAX 15

using namespace std;

void string_copy (char *dest, const char* source) 
{
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
}

int string_compare(char A[], char B[])
{
	int i=0;
	while(A[i] != '\0' && B[i] != '\0')
	{
		if(A[i] < B[i])
		{
			return 1;
		}
		else if(A[i] > B[i])
		{
			return -1;
		}
		i++;
	}
	if(A[i] < B[i])
	{
		return 1;
	}
	else if(A[i] > B[i])
	{
		return -1;
	}
	return 0;
}

void string_sort(char A[][MAX], int n)
{
	char max[MAX];
	int numcomp = 0;
	int numswap = 0;
	for(int i=0; i<n-1; i++)
	{
		string_copy(max, A[i]);
		int maxindex = i;
		for(int j=i+1; j<n; j++)
		{
			int k = string_compare(max, A[j]);
			numcomp++;
			if(k == 1) 
			{
				string_copy(max, A[j]);
				maxindex = j;
			}	
		}
			
		if(maxindex != i)
		{
			numswap++;
			swap(A[maxindex], A[i]);
		}
	}
	for(int i=0; i<n; i++) cout << A[i] << endl;
	cout << numcomp << endl;
	cout << numswap;
}

int main()
{
	int n;
	cin >> n;
	
	char A[MAX][MAX];
	for(int i=0; i<n; i++) cin >> A[i];
	string_sort(A, n);
}
