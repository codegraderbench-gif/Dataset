#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n]={};
    for(int i = 0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int j = n-1;j>=0;j--)
    {
        cout<<arr[j]<<" ";
    }
    cout<<endl;
    for(int k = 1;k<n-1;k++)
    {
        if(arr[k]>arr[k-1] && arr[k]>arr[k+1])
        {
            cout<<k<<" ";
        }
    }
}