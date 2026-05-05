#include<iostream>
using namespace std;

int isIncreasingDecreasing(int *A,int n)
{
for(int j=1;j<=n;j++)
{
cin>>A[j];
}
for(int i=0;i<n;i++)
{
if(A[i+1]>A[i])
{
return 1;
}
else if(A[i+1]<A[i])
{
return 2;
}
else
return 3;
}
}



int main()
{
int n,m;
cin>>n;
m=isIncreasingDecreasing(A,n);
cout<<m;
}
