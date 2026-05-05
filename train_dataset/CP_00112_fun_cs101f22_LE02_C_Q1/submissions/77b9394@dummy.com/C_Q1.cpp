#include <iostream>
using namespace std;
int isIncreasingDecreasing(int *A, int n)
{
	int i,m=3;
	for(i=0;i<n-1;i++)
	{
		if(A[i]<A[i+1])
		{
			m=1;
		}
		else
		{
			m=3;
			break;
		}
	}
	if(m==3)
	{
	 	  for(i=0;i<n-1;i++)
       		  {
               		 if(A[i]>A[i+1])
               	 	 {
                	       m=2;
               		 }
               	 	 else
                  	{
                        	m=3;
                        	break;
                	}
        	}
	}
	if(n==1)   m=1;
	return m;
}
int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int j=0;j<n;j++)
	{
		cin>>arr[j];
	}
	int p=isIncreasingDecreasing(&arr[0],n);
	cout<<p;
}
