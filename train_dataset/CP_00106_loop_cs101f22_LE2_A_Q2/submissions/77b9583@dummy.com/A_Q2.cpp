#include<iostream>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int a[n-1];
	for(int i=0;i<n-1;i++)
	{
		a[i]=i+2;
	}
	int p=2;
	for(int i=1;i<n-1;i++)
	{
		for(int j=(p-1);j<n-1;j++)
		{
			if(a[j]%p==0)
			{
				a[j]=-1;
			}
		}
		for(int j=(p-1);j<n-1;j++)
		{
			if(a[j]!=-1)
			{
				p=a[j];
				break;
			}
		}
	}
	int c=0;
	for(int i=0;i<n-1;i++)
	{
		if(a[i]!=-1)
		{
			cout << a[i] << " ";
			c++;
			if(c%5==0)
			{
				cout << endl;
			}
		}
	}
}
