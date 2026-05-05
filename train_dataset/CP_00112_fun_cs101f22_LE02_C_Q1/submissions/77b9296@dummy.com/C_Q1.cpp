#include <iostream>
using namespace std;

int  isIncreasingDecreasing(int *a,int n)

{int c=0,d=0;
	for(int i=0;i<n-1;i++)
	{
	if(a[i]<a[i+1]){c=c+1;}
	}
	for(int i=0;i<n-1;i++)
	{
	if(a[i]>a[i+1]){d=d+1;}
	}
	
	if(c==n-1){return 1;}
	else if(d==n-1){return 2;}
	else {return 3;}
	
}	
int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++)
	{cin>>a[i];}
	cout<<isIncreasingDecreasing(a,n);
	
}
