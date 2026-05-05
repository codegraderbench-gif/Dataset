#include <iostream>
using namespace std;
double min(float* a,int n,int k)
{
	float m=min(a[k],a[k+1]);
	for (int i=k+2; i<n;i++)
	{
		if(m>=a[i]){m=a[i];}
	}
	return m;
		
}
void swap(float &a, float &b)
{
	float temp =a;
	a=b;
	b=temp;
}
int main()
{
	int n;
	cin>>n;
	float a[n];
	for (int i=0; i<n;i++)
	{
		cin>>a[i];
	}
	for(int k=0;k<n;k++)
	{
		for(int i=k;i<n;i++)
		{
			if(min(a,n,k)==a[i])
			{swap(a[i],a[k]);}
		}
	}
	for (int i=0; i<n;i++)
	{
		cout<<a[i]<<" ";
	}
	
}
