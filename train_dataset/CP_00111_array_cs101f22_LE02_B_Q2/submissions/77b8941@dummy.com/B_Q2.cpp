#include<iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++)
		cin >> a[i];
	int freq[n]={0};
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			if(a[i]==a[j])
				freq[i]++;
		}
	}
	int index=0;
	int max=0;
	for(int i=0; i<n; i++)
	{
		if(freq[i]>max)
		{
			index=i;
			max = freq[i];
		}	
	}
	cout << a[index] <<" "<<max<<endl;
	
	return 0;
}
