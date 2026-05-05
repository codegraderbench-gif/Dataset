#include<iostream>
using namespace std;
int main()
{
    int n,x,sum=0;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>>x;
    for(int i=n-1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]>x)
        sum+=arr[i];
        else
        continue;
    }
    cout<<endl<<sum;
}