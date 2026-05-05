#include<iostream>
using namespace std;

int string_compare (char x[][12], int m, int n)
{
int i = 0;
while (true){
if (x[m][i] == 0 && x[n][i] == 0) return 0;
if (x[m][i] == 0) return +1;
if (x[n][i] == 0) return -1;
if (x[m][i] < x[n][i]) return +1;
if (x[m][i] > x[n][i]) return -1;
i++;
}
return 0;
}

void string_sort (char x[][12], int n)
{
for (int i=0; i<n-1; i++)
	{
	for (int j=0; j<n-1-i; j++)
		{
		if (string_compare(x, j, j+1)==1)
			{
			char temp= *x[j];
			*x[j]=*x[j+1];
			*x[j+1]=temp;
			}
		}
	}
}

int main ()
{
int n;
cin>>n;
char x[n][12];

for (int i=0; i<n+1; i++)
	{
	cin.getline(x[i], 12);
	}
string_sort (x, n);
for (int i=0; i<n+1; i++)
	{
	cout<<x[i]<<'\n';
	}

}
