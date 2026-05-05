#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n)
{	if(n==1)
	{
		return 1;
	}
	bool flag=0;
	if(A[0]<A[1])
	{
	for(int j=0;j<=n-2;j++)
	{
		if(A[j]>A[j+1])
		{
			flag=1;
		}
	}
	if(flag==0)
	{
		return 1;
	}
	else
        {
                return 3;
        }



        }
	flag=0;
	if(A[0]>A[1])
	{
		for(int j=0;j<=n-2;j++)
		{
			if(A[j]<A[j+1])
			{
				flag=1;
			}

		}
		if(flag==0)
		{
			return 2;
		}

	else
	{
		return 3;
	}
        }
}
int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<=n-1;i++)
	{
		cin>>arr[i];
	}
	cout;
	cout<<isIncreasingDecreasing(arr,n);



}
