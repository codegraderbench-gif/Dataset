#include <iostream>
using namespace std;
int main()
{
	int n;
	cin >> n;
	if(n==1)
	{
		int a[1];
		cin >> a[0];
		cout << a[0] << " " << 1;
	}
	if(n>1 && n<=20)
	{
	int a[n];
	for(int i=0;i<n;i++) cin >> a[i];

	int b[n];
	for(int i=0;i<n;i++) b[i]=0;

	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{

			if(a[i]==a[j]) b[i]++;

		}
	}

	int m=0;
	for(int i=1;i<n;i++)
	{
		if(b[i]>b[m]) m=i;
	}

	cout << a[m] << " " << b[m]+1;
}
}
