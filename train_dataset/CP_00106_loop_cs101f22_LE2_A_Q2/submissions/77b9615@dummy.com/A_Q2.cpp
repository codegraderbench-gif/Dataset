#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[n-1];
	int b=2;
	for(int i=0;i<(n-1);i++)
	{
		a[i]=b;
		b++;
	}
	while (p<n)
	{int p=2;
	cout<<p;
	cout<< endl;
	 
	for(int r=2; r<=(n/p); r++)
	{
	a[(r*p)-2]=1;	// non primes a[] marked with 1
	}
	for(int j=0;j<(n-1);j++)
	{
	if(a[j]!=1) break;
	}
		p=a[j]; // a[j] the next smallest number unmarked
		

	}	
	//the remaining numbers that are not marked with 1 are prime numbers that are stored in p
}