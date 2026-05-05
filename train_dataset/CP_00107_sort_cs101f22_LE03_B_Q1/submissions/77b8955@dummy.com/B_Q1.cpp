#include <iostream>
#include <cstring>
using namespace std;
#define MAX 12

void myswap(char *s1,char *s2)
{
	char temp[MAX];
	int l1=strlen(s1);
	int l2=strlen(s2);
	for (int i=0;i <= l1;i++) temp[i]=s1[i];
	for (int i=0;i<=l2;i++)s1[i]=s2[i];
	for (int i=0;i<=l1;i++)s2[i]=temp[i];

}

int string_compare(char *first,char *second)
{
	int i = 0;
	while (true)
	{
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
}

void string_sort(char A[][MAX], int n)
{
	int i, j, x1=0,x2=0;
        for (i=1;i < n;i++)
	{
        	j = i;
        	while (j > 0)
		{
           		int p=string_compare(A[j-1],A[j]);
			x1++;
			if(p==-1)
			{
				x2++;
				myswap(A[j],A[j-1]);
			}
			else break;
            		j = j - 1;
        	}
	}
	for(int i=n-1;i>=0;i--)cout << A[i] << endl;
	cout << x1 << endl << x2;
}

int main()
{
	int n;
	cin >> n;
	if(n>14)
	{
		cout << "invalid input";
		return 0;
	}
	char A[n][MAX];
	for(int i=0;i<n;i++)cin >> A[i];
	for(int i=0;i<n;i++)
	{
		if(strlen(A[i])>11)
		{
			 cout  << "invalid input";
			return 0;
		}
	}
	string_sort(A,n);
}
