#include<iostream>
using namespace std;

int isIncreasingDecreasing(int *A,int n)
{
  for(int i=0;i<n;i++)
	{
		if (A[i+1]>A[i]) return 1;
		else if (A[i+1]<A[i]) return 2;
		else return 3;
	}
	return A[n];
}

int main(){
int n;
cin>>n;
int a[n];
for (int i=0;i<n;i++)
{
	cin>>a[i];
}
cout<<isIncreasingDecreasing (a,n);
}
