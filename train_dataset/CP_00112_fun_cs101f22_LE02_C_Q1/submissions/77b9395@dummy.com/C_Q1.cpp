#include<iostream>
using namespace std;
int isIncreasingDecreasing(int A[],int n)
{
if(n!=1)
{
for(int i=0;i<n-1;i++)
{
if(A[i]<A[i+1]&&i==(n-2))
{
return 1;
}
if(A[i]>A[i+1]){break;}
}
for(int j=0;j<n-1;j++)
{
if(A[j]>A[j+1]&&j==(n-2))
{
return 2;
}
if(A[j]<A[j+1]){break;}
}
return 3;
}
return 1;
}

int main()
{
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
{
cin>>arr[i];
}
int s=isIncreasingDecreasing(arr,n);
cout<<s;
}
