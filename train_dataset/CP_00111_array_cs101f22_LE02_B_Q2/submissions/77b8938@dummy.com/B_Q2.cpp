#include <iostream>

using namespace std;

void Frequency(int *a,int n)
{

	int i,j,max_freq=0,freq=0,max_ele;
	for(i=0;i<n;i++)
	{
		freq=0;
		for(j=0;j<n;j++)
		{
			if(a[j]==a[i])
			freq++;
		}
		if(freq>=max_freq)
		{
			max_freq=freq;
			max_ele=a[i];
		}
	}
	cout<<max_ele<<" "<<max_freq;
}

int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}

	Frequency(a,n);


return 0;
}
