#include<simplecpp>
using namespace std;
int isIncreasingDecreasing(int *A,int n)
{int c=0,d=0,m=0;int i;
	for(i=0;i<n-1;i++)
	{
	if(A[i]<A[i+1])
	c++;
	else if(A[i]>A[i+1])
	d++;
	else
	m++;
	}
	if(c==i)
	return 1;
	else if(d==i)
	return 2;
	else
	return 3;
}
int main()
{int n; int a[100];

cin>>n;

for(int i=0;i<n;i++)
{
	cin>>a[i];
}
int f=isIncreasingDecreasing(a,n);
cout<<f;
	
}