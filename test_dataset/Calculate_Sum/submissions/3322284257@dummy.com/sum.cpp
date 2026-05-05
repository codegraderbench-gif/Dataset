#include<iostream>
using namespace std;
int main(){
    int n,x,sum=0;
    cin>>n;
    int arr[n];
    for(int&p:arr)
    {
        cin>>p;
    }
    cin>>x;
    for(int i=n-1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
        if(arr[i]>x)
        sum=sum+arr[i];
    }
    cout<<endl;
    cout<<sum;
}