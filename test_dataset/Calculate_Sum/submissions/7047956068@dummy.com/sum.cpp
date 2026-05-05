#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int inputs[n]={};
    for(int i=0;i<n;i++)
    {
        cin>>inputs[i];
    }
    
    int X;
    cin>>X;
    int sum=0;
    for(int k=0;k<n;k++)
    {
        if(inputs[k]>X)
        {
            sum+=inputs[k];
        }
    }
    for(int j=(n-1);j>=0;j--)
    {
        cout<<inputs[j]<<" ";
    }
    cout<<endl;
    cout<<sum<<endl;
}