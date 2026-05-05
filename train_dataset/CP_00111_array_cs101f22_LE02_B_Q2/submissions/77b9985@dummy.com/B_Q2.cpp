//Q2
#include<iostream>
using namespace std;
int main()
{
	int n; cin>>n;
	int a[n];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	int counter_array[n];
	for(int i=0; i<n;i++) { counter_array[i]=0;}

	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			if(a[i]==a[j]) {counter_array[i]++;}
		}
	}
	int max_index = 0;
	for(int i=0;i<n;i++)
	{
		if(counter_array[i]>counter_array[max_index]) max_index = i;
	}

	cout<<a[max_index]<<" "<<counter_array[max_index];
}