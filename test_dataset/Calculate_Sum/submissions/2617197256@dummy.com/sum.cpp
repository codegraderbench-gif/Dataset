#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int x; int sum;
    cin>>x;
    for(int i=n-1;i>=0;i--)
    {
        cout<<a[i]<<" ";
    }
    
    for(int i=0;i<n;i++)
    {
        if(a[i]>x)
        {
        sum+=a[i];
        }
    }
    cout<<endl;
    cout<<sum;
    return 0;

}