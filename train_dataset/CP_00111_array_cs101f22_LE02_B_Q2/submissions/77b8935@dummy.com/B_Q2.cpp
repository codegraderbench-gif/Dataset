#include<iostream>
using namespace std;

int main()
{
	int n; cin >> n;
	int arr[n];
	for(int i=0;i<n;i++)
	cin >> arr[i];
	for(int i=0;i<n-1;i++)
	{
		int max_ind=0;
		for(int j=0;j<n-i-1;j++)
		if(arr[max_ind]<arr[j])
		max_ind=j;
		if(arr[max_ind]>arr[n-i-1])
		{
			int temp=arr[max_ind];
			arr[max_ind]=arr[n-i-1];
			arr[n-i-1]=temp;
		}
	}
	int Max=0,c=0,val=arr[0];
	for(int i=0;i<n;i++)
	{
		if(arr[i]==val)
		c++;
		else
		{
			if(c>Max) Max=c;
			val=arr[i];
			c=1;
		}
	}
	if(c>Max)
	cout << arr[n-1] << ' ' << c << '\n';
	else
	for(int i=0;i<n-Max+1;i++)
	if(arr[i]==arr[i+Max-1])
	cout << arr[i] << ' ' << Max << '\n';
}
