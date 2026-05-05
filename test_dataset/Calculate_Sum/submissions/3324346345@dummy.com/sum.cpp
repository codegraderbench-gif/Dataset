#include<iostream>
using namespace std;
int main()
{
    int n,x,sum=0;
    std::cin>>n;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        std::cin>>arr[i];
    }
    std::cin>>x;
    for(int i=0; i<n; i++)
    {
        cout<<arr[n-i-1]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n; i++)
    {
        if(arr[i]>x) sum+=arr[i];
    }
    cout<<sum;
}