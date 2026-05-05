#include<iostream>
using namespace std;
int main()
{
    int n;
    int nums[n];
    cin>>n;
    for ( int i=0; i<n; i++)
    {
        cin>>nums[i];
    }
    for ( int i=0; i<n/2; i++)
    {
        swap(nums[n-1-i],nums[i]);
    }
    for(int i=0; i<n; i++)
    { 
        cout<<nums[i]<<" ";
    }}
    