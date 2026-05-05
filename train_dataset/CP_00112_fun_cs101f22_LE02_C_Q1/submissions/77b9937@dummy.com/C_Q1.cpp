#include<iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n)
{
	bool flag1=true,flag2=true;
	int i;
	for(i=0;i<n-1;i++)
	{
		if(A[i]>A[i+1]) flag1=false;
	}
		for(i=0;i<n-1;i++)
	{
		if(A[i]<A[i+1]) flag2=false;
	}
	if(flag1 == false && flag2==false) return 3;
	else if(flag1 == true) return 1;
	else return 2;
}
int main()
{
	int n,i;
	cin>>n;
	int x[n];
	for(i=0;i<n;i++)
	{
		cin>>x[i];
	}
	cout << isIncreasingDecreasing(x,n);
	
}