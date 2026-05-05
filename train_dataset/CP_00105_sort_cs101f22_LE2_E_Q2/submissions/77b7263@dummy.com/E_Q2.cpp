#include <iostream>
using namespace std;
int min_index(int *a,int n,int j)
{
	int min=n;
	for(int i=n-1;i>=j;i--)
	{
		if(a[min]>a[i]) min=i;
	}
	return min;
}
int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++) cin>>a[i];
	for(int i=0;i<n;i++)
	{
		int min=min_index(a,n,i);
		int temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	for(int i=0;i<n;i++) cout<<a[i]<<" ";
}
