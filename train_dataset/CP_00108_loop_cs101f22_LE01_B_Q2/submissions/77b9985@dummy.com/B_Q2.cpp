#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	unsigned int n; cin>>n;
	unsigned int N;
	int i=0;
	N=n;
	while(N>0)
	{
	N/=10;
	i++;
	}
	int rem,j;
	unsigned int m=0;
	while(n>0)
	{
	rem=n%10;
	n/=10;
	m+=rem*pow(10,i-1);
	i--;
	}
	cout<<m;
}
