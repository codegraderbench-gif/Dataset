#include <iostream>
using namespace std;
#define MAX 100

void arrin(char a[MAX][MAX] , int n)
{
	for(int i = 0; i < n; i++)
	{
		cin >> a[i];
	}
}

void arrout(char a[MAX][MAX] , int n)
{
        for(int i = 0; i < n; i++)
        {
                cout << a[i];
		cout << endl;
        }
}

int string_compare(char first[], char second[])
{
	int i = 0;
	while(true)
	{
		if(first[i] == 0 && second[i] == 0)
		{
			return 0;
		}
		if(first[i] == 0)
		{
			return 1;
		}
		if(second[i] == 0)
		{
			return -1;
		}
		if(first[i] < second[i])
		{
			return 1;
		}
		if(first[i] > second[i])
		{
			return -1;
		}
		i++;
	}
	return 0;
}

void merge(char A[][MAX], char B1[][MAX], char B2[][MAX], int n1, int n2)
{
	int cB1, cB2, cA; cB1 = cB2 = cA = 0;
	while (cB1 < n1 && cB2 < n2)
	{
		int response = string_compare(B1[cB1],B2[cB2]);
		if (response == -1)
		{
			 for(int j =0; j < 13; j++)
			{A[cA++][j] = B1[cB1++][j];}
		}
		else if (response == 1)
		{
			 for(int j =0; j < 13; j++)
			{A[cA++][j] = B2[cB2++][j];}
		}
		else if (response == 0)
		{
			 for(int j =0; j < 13; j++)
			{A[cA++][j] = B1[cB1++][j];
			A[cA++][j] = B2[cB2++][j];}
		}
	}

	while(cB1 < n1)
	{
		 for(int j =0; j < 13; j++)
			{A[cA++][j] = B1[cB1++][j];}
	}

	while(cB2 < n2)
	{
		 for(int j =0; j < 13; j++)
			{A[cA++][j] = B2[cB2++][j];}
	}
}

void string_sort (char A[MAX][MAX], int n)
{
	if (n > 1)
	{
		char B1[n/2][MAX] , B2[n-(n/2)][MAX];
		for (int i=0; i<n/2; i++)
		{
			for(int j =0; j < 13; j++)
			{
				 B1[i][j] = A[i][j];
			}
		}
		for (int i=n/2; i<n; i++)
		{
			 for(int j =0; j < 13; j++)
			{B2[i-n/2][j] = A[i][j]; }
		}

		string_sort(B1,n/2);
		string_sort (B2,n-(n/2));
		merge(A,B1,B2,n/2,n-(n/2));
	}
}

int main()
{
	int n;
	cin >> n;
	char a[MAX][MAX];
	arrin(a,n);
	string_sort(a,n);
	arrout(a,n);
}
