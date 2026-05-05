#include<iostream>
using namespace std;
int c_comp=0;
int c_swap=0;
int string_compare(char*a, char*b)
{
	c_comp++;
	int i=0;
	while (i<11)
	{
		if (a[i]==0 && b[i]==0)
		{
			return 0;
		}
		if (a[i]==0)
		{
			return -1;
		}
		if (b[i]==0)
		{
			return 1;
		}
		if (a[i]<b[i]) {return -1;}
		if (a[i]>b[i]) {return 1;}
		i++;
	}
	return 0;
}
void copy(char*dest, char*source) 
{
	int i;
	for(i=0;source[i]!='\0';i++)
	{
		dest[i]=source[i];
	}
	dest[i]=source[i];
}
void swap(char*a, char*b)
{
	char c[11];
	copy(c,a);
	copy(a,b);
	copy(b,c);
	c_swap++;
}
void string_sort(char A[][11],int n)
{
	int i, j;
    for (i=1;i<n+1;i++)
    {
        j = i;
        while (j > 0 && string_compare(A[j],A[j-1])==1) 
        { 
	        swap (A[j],A[j-1]);
            j--;
        }
    }
}
int main()
{
	int n;
	cin>>n;
	char A[n][11];
	for (int i=0;i<n+1;i++)
	{
		cin.getline(A[i],11);
	}
	string_sort(A,n);
	for (int u=0;u<n+1;u++)
	{
		for (int v=0;A[u][v]!='\0';v++)
		{
			cout<<A[u][v];
		}
		cout<<endl;
	}
	cout<<c_comp<<endl<<c_swap;
	
}