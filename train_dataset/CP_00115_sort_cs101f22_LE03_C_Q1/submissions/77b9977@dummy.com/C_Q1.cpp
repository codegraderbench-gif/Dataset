#include <iostream>
#include <cstring>
using namespace std;

void strcopy (char *dest, char* source) 
{
	int i;
	for(i=0; source[i] != 0; i++)
	{
		dest[i] = source[i];
	}
	
	dest[i] = source[i];
}

int string_compare (char *A, char *B)
{
	int i=0;
	
	while (A[i] != 0 && B[i] != 0)
	{
		if (A[i] < B[i]) return 1;
		if (A[i] > B[i]) return -1;
		
		i++;
	}
	
	if (A[i] == 0 && B[i] == 0) return 0;
	if (A[i] == 0) return 1;
	if (B[i] == 0) return -1;
	
	else return 0;
}

void string_sort (char A[][12], int n, int& a, int& b)
{
	char temp[12];

	for (int i=0; i<n-1; i++)
	{
		for (int j=n-2; j>=i; j--)
		{
			a++;
			if (string_compare (A[j], A[j+1]) == 1)
			{
				strcopy (temp, A[j]);
				strcopy (A[j], A[j+1]);
				strcopy (A[j+1], temp);
				b++;
			}
		}
	}
}	


int main()
{
	int n, a=0, b=0;
	cin >> n;
	char A[n][12];
	
	for (int i=0; i<n; i++) cin >> A[i];
	
	string_sort (A, n, a, b);
	
	for (int i=0; i<n; i++) cout << A[i] << "\n";
	cout << a << " " << b;
	
}
