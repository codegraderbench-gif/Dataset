#include<iostream>
using namespace std;
void input_arr(int A[],int n)
{
for(int i=0;i<n;i++)
cin>>A[i];
}
int isIncreasingDecreasing(int A[],int n)
{
int i;
for(i=0;i<n-1;i++)
{
if(A[i]<A[i+1])
continue;
else break;
}
if(i==n-1)
return 1;
int j;
for(j=0;j<n-1;j++)
{
if(A[j]>A[j+1])
continue;
else break;
}
if(j==n-1)
return 2;
return 3;
}
int main()
{
int A[100];
int n;
cin>>n;
input_arr(A,n);
int ans=isIncreasingDecreasing(A,n);
cout<<ans;
}


