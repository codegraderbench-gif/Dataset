#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A, int n)
{
	int chk1=1;
	int chk2=1;
	for(int l=0;l<(n-1);l=l+1)
	{
		if(A[l]>=A[l+1]){chk1=0;}
	}
	for(int l=0;l<(n-1);l=l+1)
	{
		if(A[l]<=A[l+1]){chk2=0;}
	}
	if(chk1==1){return 1;}
	else if(chk2==1){return 2;}
	else{return 3;}
}
int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int l=0;l<n;l=l+1)
	{
		cin>>a[l];
	}
	cout<<isIncreasingDecreasing(a,n);
}