#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int input[n];
	int freq[n];
	for(int i=0;i<n;i++)
	{
		cin>>input[i];
		freq[i]=0;
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
					if(input[i]==input[j])
			{
				freq[j]++;
			}

		}
	}
	int index=0,maxv=0;
	for(int i=0;i<n;i++)
	{
		if(maxv<freq[i])
		{
			index=i;
			maxv=freq[i];
		}
	}
	cout<<input[index]<<" "<<freq[index];

	return 0;
}