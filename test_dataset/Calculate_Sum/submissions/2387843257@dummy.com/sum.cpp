#include<iostream>
using namespace std;
int main(){
    int X, n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    cin>>X;

    for(int j=0; j<n; j++)
    {
        cout<<arr[n-j-1]<<" ";
    }
    cout<<endl;

    int sum=0;
    for(int k=0; k<n; k++)
    {
        if(arr[k]>X)
       { sum+=arr[k];}
        
    }
    cout<<sum;
}