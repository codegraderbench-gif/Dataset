#include <iostream>
using std::cin;
using std::cout;
using std::endl;

int main()
{
    int n;
    cin>>n;
    int a=0,b=0,d=0;

    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for (int i=0;i<n;i++)
    {
        cout<<arr[n-i-1]<<" ";
    }
    cout<<endl;

    for (int i=0;i<(n-1);i++)
    {
        if(arr[i]==arr[i+1])
        {b++;}
    }

    for (int i=0;i<(n-1);i++)
    {
        if(arr[i]<=arr[i+1])
        {a++;}
    }

    for (int i=0;i<(n-1);i++)
    {
        if(arr[i]>=arr[i+1])
        {d++;}
    }

    if(b==n-1) {cout<<"B";}
    else if(a==n-1) {cout<<"A";}
    else if(d==n-1) {cout<<"D";}
    else {cout<<"N";}

}