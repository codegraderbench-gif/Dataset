#include<iostream>

using namespace std;

int main (){
	int n ;

	cin>>n;

	int arr[n];
		
	for (int i=0;i<=n-2;i++)
	{
		arr[i]=2+i;
	}	

		for (int j=0;j<=n-2;j++)
		{
			int i;
			for (i=2;i<n;i++)
			
			{
				if (arr[j]%i!=0)
			{

				
				cout<<arr[j];
			}
			
			else break;
		}
		}
	}
