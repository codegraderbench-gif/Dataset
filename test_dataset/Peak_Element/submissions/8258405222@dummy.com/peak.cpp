#include<iostream>
using namespace std;
int main()
{
    int i,n,c=0;
    cin>>n;
    int a[n];
    for(i=0;i<n;i++)
        cin>>a[i];
    for(i=n-1;i>=0;i--)
    cout<<a[i]<<" ";
    for(i=1;i<n;i++)
    {
        if(a[i]>a[i+1]&&a[i]>a[i-1])
            c=i;
    }
    cout<<endl;
    cout<<c;
    return 0;
}