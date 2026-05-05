#include<iostream>

using namespace std;

int main() {
	int n;
	
	cin>>n;
	
	int A[n];
	
	for(int i = 0; i<n; i++)
	{
		cin>>A[i];
	}
	
	
	for(int i = 0; i<n; i++)
	{
		int min = A[i];
		
		for(int j = 0; j<n; j++)
		{
			if(A[j] < min)
			{
				min = A[j];
				
				int temp = A[i];
				A[i] = A[j];
				A[j] = temp;
			}
		
		}
	
		
	}
	
	for(int k = (n-1); k>=0; k--)
	{
		cout<<A[k]<<" ";
	}
	
	return 0;
}
