#include<iostream>
using namespace std;

int isIncreasingDecreasing(int* a,int n)
{
	bool f1=0,f2=0;

	if(n==1)return 1;

	for(int i=0;i<n-1;i++)
	{
		if(a[i]<a[i+1])f1=1;
		if(a[i]>a[i+1])f2=1;

	}

	if(f1==1 && f2==0)return 1;
	else if(f1==0 && f2==1)return 2;
	else return 3;

}

int main()
{
	int n; cin>>n;
	int a[n];

	for(int i=0;i<n;i++)cin>>a[i];

	cout<<isIncreasingDecreasing(a,n);






}
