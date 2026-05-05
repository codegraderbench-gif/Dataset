#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int Arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>Arr[i];
    }
    int X;
    cin>>X;
    for(int i=(n-1);i>=0;--i)
    {
        cout<<Arr[i]<<" ";
    }
    int sum=0;
    for(int i=0;i<n;i++)
    {
        if(Arr[i]>X)
        {
            sum+=Arr[i];
        }
    }
    cout<<endl<<sum;
}