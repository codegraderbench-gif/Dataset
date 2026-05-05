#include<iostream>
using namespace std;

int main()
{
    int sum=0;
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++)
    {
        int p;
        cin>>p;
        arr[i]=p;
    }
    int X;
    cin>>X;
    for(int i=n-1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
        if(arr[i]>X)
        {
            sum+=arr[i];
        }
    }
    cout<<endl;
    cout<<sum;
}