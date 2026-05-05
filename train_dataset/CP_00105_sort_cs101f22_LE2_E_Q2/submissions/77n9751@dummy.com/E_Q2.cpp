#include<iostream>
using namespace std;
void swap(float *a,float *b)
{
	float * temp=0;
	temp=a;
	a=b;
	b=temp;
}

void  accendingorder(float a[],int n)
{
	for (int i=0;i<n;i++)
	{
		for (int j=i+1;j<n;j++)
		{
 			if(a[i]>a[j]) swap(a[i],a[j]);
		}
	}



}
int main()
{
	int n;
	cin>>n;
	float a[n];
	for (int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	accendingorder(a,n);
	for(int i=0;i<n;i++)
	{
		cout<<a[i]<<" ";
	}
}
