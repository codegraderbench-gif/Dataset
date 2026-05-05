#include<iostream>
using namespace std;
int main()
{
    int n,x;
    int sum=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    cin>>a[i];
    cin>>x;
    for(int j=1;j<=n;j++)
    {
        cout<<a[n-j]<<" ";
        if (a[n-j]>x)
        sum=sum+a[n-j];
    }
    cout<<endl;
    cout<<sum;
    return 0;
}