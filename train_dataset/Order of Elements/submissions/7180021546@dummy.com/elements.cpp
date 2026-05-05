#include<iostream>
using namespace std;
int main()
{
    int n,i,big;
    cin>>n;
    int a[n];
    char r='o';
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(i=n-1;i>=0;i--)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    big=a[0];
    for(i=0;i<n;i++)
    {
        if(a[i]>big)
        {
            big=a[i];
        }
    }
    for (i=0;i<n;i++)
    {
        if(a[0]==a[i])
        {
            r='B';
        }
        else
        {
            r='o';
            break;
        }
    }
    if((big==a[0])&&(r=='o'))
    {
        cout<<"D";
    }
    else if((big==a[n-1])&&(r=='o'))
    {
        cout<<"A";
    }
    else if(r=='B')
    {
        cout<<"B";
    }
    else if(r=='o')
    {
        cout<<"N";
    }
}