#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n)
{	
	int i,j;
	for(i=0;i<n-1;i++)
	{	if(A[i]>=A[i+1]){break;}
	}
	if(i==n-1){return 1;}
	for(j=0;j<n-1;j++)
	{	if(A[j]<=A[j+1]){break;}
	}
	if(j==n-1){return 2;}
	return 3;

}
int main()
{	int n;
	cin>>n;
	int A[n];
	for(int i=0;i<n;i++)
	{
		cin>>A[i];
	}
	
	cout<<isIncreasingDecreasing(A,n);
	return 0;
}
