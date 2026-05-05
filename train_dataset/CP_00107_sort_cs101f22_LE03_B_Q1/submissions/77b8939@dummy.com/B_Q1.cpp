#include <iostream>
using namespace std;
const int MAX=12;
void myswap (char a[][MAX], int &g, int j)
{g++; int k =0, l=0,m=0;
 char temp [MAX];
	for (int i=0; a[j][i]!=0; i++)
	{
		temp[i]=a[j][i];
		k++;
	}
 temp [k]=0;
 for (int i=0; a[j-1][i]!=0; i++)
	{
		a[j][i]=a[j-1][i];
	 l++;
	}
 a[j][l]=0;
 for (int i=0; temp[i]!=0; i++)
	{
		a[j-1][i]=temp[i];
	 m++;
	}
 a[j-1][m]=0;
}

int string_compare (char a[][MAX], int i, int &f)
{f++;
	for (int j=0; j<12; j++)
	{
		if (a[i][j]<a[i+1][j]) return 1;
		if (a[i][j]>a[i+1][j]) return -1;
		if (a[i][j]==0) return 1;
		if (a[i+1][j]==0) return -1;
		else return 0;
	}
}

void string_sort (char a[][MAX], int n, int&f, int&g)
{
	int i,j;
	for (i=1;i<n;i++)
	{
		j=i;
		while (j>0 && string_compare(a,j-1,f)==-1)
		{
			myswap (a,g,j);
			j--;
		}
	}
}

int main ()
{
	int g=0, f=0;
	int n;
	cin >> n;
	char a[n][MAX];
	for (int i=0; i<n; i++)
	{
		cin >> a[i];
	}
	string_sort(a,n,f,g);
	for (int i=n-1; i>=0; i--)
	{
		cout << a[i] << endl;
	}
	cout << f << endl;
	cout <<g;
}













