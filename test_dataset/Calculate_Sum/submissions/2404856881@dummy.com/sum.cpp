#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int x;
    cin>>x;
    for(int j=n-1;j>=0;j--)
    {
        cout<<arr[j]<<" ";
    }
    cout<<"\n";
    int sum=0;
    for(int p=0;p<n;p++)
    {
        if(arr[p]>x) {
            sum=sum+arr[p];
        }
    }
    cout<<sum;
}