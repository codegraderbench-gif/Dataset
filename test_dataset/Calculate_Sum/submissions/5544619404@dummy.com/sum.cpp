#include <iostream>

using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];

    int i;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int x;
    cin>>x;
    int sum=0;
    
    
    for(i=n-1;i>=0;i--)
    {
        if(a[i]>x)
        sum+=a[i];
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<sum;
    
}