#include<simplecpp>

int string_compare(char s1[][12], char s2[][12], int cb1, int cb2)
{
	int count = 0;
	while(count>=0)
	{
		if (s1[cb1][count] == '\0' && s2[cb2][count] == '\0')
		{
			return 0;
		}
		else if(s1[cb1][count] == '\0')
		{
			return 1;
		}
		else if(s2[cb2][count] == '\0')
		{
			return -1;
		}
		else if(s1[cb1][count] < s2[cb2][count])
		{
			return 1;
		}
		else if(s2[cb2][count] < s1[cb1][count])
		{
			return -1;
		}

		count ++;
		return 0; 
	}

	return 2;
}

void merge(char a[][12], char b1[][12], char b2[][12], int n1, int n2)
{
	int cb1, cb2, ca = 0;
	int i = 0;

	while(cb1 < n1 && cb2 < n2)
		{
			int j=0;
			if(string_compare(b1,b2,cb1,cb2) == 1)
			{
				while(b1[cb1][j] != 0)
				{
					a[ca][i] = b1[cb1][j];
					i++;
					j++; 
				}
				ca++;
				cb1++;
			}
			else if(string_compare(b2,b1,cb2,cb1) == 1)
			{
				while(b2[cb2][j] != 0)
				{
					a[ca][i] = b2[cb2][j];
					i++;
					j++;
				}
				ca++;
				cb2++;
			}
			else
			{
				while(b1[cb1][j] != 0)
				{
					a[ca][i] = b1[cb1][j];
				}

				while(b2[cb2][j] != 0)
				{
					a[ca][i] = b2[cb2][j];
				}
				ca++;
				cb1++;
				cb2++;
			}
		}

	while(cb1 < n1)
		{
			int j = 0;
			while(b1[cb1][j] != 0)
				{
					a[ca][i] = b1[cb1][j];
				}	
			ca++;
			cb1++;
		}
	while(cb2 < n2)
		{
			int j = 0;
			
			while(b2[cb2][j] != 0)
				{
					a[ca][i] = b2[cb2][j];
				}
			ca++;
			cb2++;
		}
}

void merge_sort(char a[][12], int n)
{
	if(n>1)
	{
		int k=0;
		char b1[n/2][12], b2[n-n/2][12];
		for(int i=0; i<n/2; i++)
		{
			while(a[i][k] != 0)
			{
				b1[i][k] = a[i][k];
				k++;
			}
			k=0;
		}

		for(int i=n/2; i<n; i++)
		{
			while(a[i-n/2][k] != 0)
			{
				b2[i-n/2][k] = a[i][k];
				k++;
			}
			k=0;
		}

		merge_sort(b1,n/2);
		merge_sort(b2,n-n/2);
		merge(a,b1,b2,n/2,n-n/2);
	}
}

main_program
{
	int n;
	cin >> n;
	char s[n][12];

	for(int i=0; i<n; i++)
	{
		cin >> s[i];
	}

	merge_sort(s,n);

	for(int i=0; i<n; i++)
	{
		cout << s[i] << endl;
	}

	return 0;


}