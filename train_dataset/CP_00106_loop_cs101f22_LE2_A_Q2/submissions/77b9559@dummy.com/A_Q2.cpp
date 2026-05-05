#include <iostream>
using namespace std;

int main()
{
	int n; cin >> n;
	int arr[n-1];
	arr[0]=2;
	for(int i=1; i<n-1; i++){arr[i]=arr[i-1]+1;}

	int arr2[n]; int k=0;


	for(int p=2;p < n;)
	{

	for(int i=2; i*p <= n; i++)
		{
		 arr2[k] = i*p; k++;
		}

		
	for(int i=0; i<n-1; i++)
		{
			for(int j=0; j<k; j++)
				{
					if(arr[i]==arr2[j])
						{
							arr[i]=0;
						}
				}
		}

		
	for(int i = p-1; i<n-1; i++)
		{
		 	if(arr[i] != 0) { p = arr[i];break;}
		 	else if(arr[n-2]==0){p=n+1;}

		}

	


	}
 

	for(int i=0; i<n-1; i++)
		{
			if(arr[i] != 0)
			{
			  cout << arr[i] << " "; 
			}
		}

	return 0;	
}