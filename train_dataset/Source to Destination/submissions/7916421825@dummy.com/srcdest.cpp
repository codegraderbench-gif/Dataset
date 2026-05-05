#include<iostream>
using namespace std;
int NoOfWays(int arr[],int len,int n)
{
    int sum=0;
    if(len=1) 
    return 1;
    for(int i=1;i<=arr[len-1];i++)
    {
    if((i+len) < n)
    sum++;
    }
    return sum+NoOfWays(arr,len-1,n);
    
}
int main()
{
    int n,len;
    cin>>n;
    len=n;
    int arr[n];
    for(int i=0;i<n;i++)
    cin>>arr[i];
    cout<<NoOfWays(arr,len,n);
}
