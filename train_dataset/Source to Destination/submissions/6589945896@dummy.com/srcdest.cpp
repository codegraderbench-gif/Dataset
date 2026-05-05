#include<iostream>
using namespace std;

int ways(int n ; int arr[n]; int i=0)
{
    int j=0;
    int sum=0;
    while (sum<=n)
    {
        if (i+j<n)
        {
            sum=arr[i]+arr[i+j];
            j++;
        };
        if (sum==n)
        a=a+1;
    };
    return a + ways(int n ; int arr[n]; i++)
};
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    cin>>a[i];
    int no_of_ways = ways(n ; a[n]; int i=0);
    cout<<no_of_ways;
    return 0;
}