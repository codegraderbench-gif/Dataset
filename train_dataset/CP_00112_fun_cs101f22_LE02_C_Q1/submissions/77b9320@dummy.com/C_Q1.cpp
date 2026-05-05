#include<iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n)
{
	int im=0,dm=0;
	for(int i=0;i<n-1;i++)
	{
		if(A[i]<A[i+1]){im++;}
		if(A[i]>A[i+1]){dm++;}
	}
	if(im==(n-1)) return 1;
	else if(dm==(n-1)) return 2;
	else return 3;
}
int main()
{
	int n;
	cin>>n;
	int array[n];
	for(int i=0;i<n;i++){cin>>array[i];}
	int a=isIncreasingDecreasing(array,n);
	cout<<a;
}
