#include <iostream>
#include <cmath>
using namespace std;
int main (){
	int n;
	cin >> n;
	int a[n], b[n];
	for (int x=0; x<n; x++)
	{cin >> a[x];}
	for (int y=0; y<n; y++)
	{ b[y]=0;}
	for (int i=0; i<n; i++)
	{
		for (int j=i+1;j<n; j++)
	{ if (a[i]==a[j]) b[i]++;}
	}
	for (int k=0; k<n; k++)
	{
		if (b[k]>b[k+1])
		{
			b[k+1]=b[k];
			a[k+1]=a[k];
		}
		
	}
	
	cout << a[n-1] << " " << b[n-1]+1;
		
		
}