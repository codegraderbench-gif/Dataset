#include<iostream>
using namespace std;
int main()
{ int N,X,sum;
sum=0;
    cin>>N;
    int arr[N];
    for(int i=0;i<N;i++)
    {
        cin>>arr[i];
    }
    cin>>X;
    for(int j=N;j>0;j--)
    {
        cout<<arr[j-1]<<" ";
    }
    cout<<endl;
    for(int i=0;i<N;i++)
    {
        if (arr[i]>X)
        {
            sum+=arr[i];
        }
    }
    cout<<sum;
}