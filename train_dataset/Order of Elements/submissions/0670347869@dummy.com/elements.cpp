#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int nums[n];
    int i;
    int max;
    for(i=0; i<n; i++)
    {
        cin>>nums[i];
    }
    for(i=0; i<n; ++i)
    {
        cout<<nums[n-i-1]<<" ";
    }
    
    for(i=0; i<n-1; ++i)
    {
        max = nums[i];
        if(max>nums[i+1] && i!=0)
        {
            break;
        }
        else if(max<nums[i+1] && i == n-2)
        {
            cout<<endl;
            cout<<"A";
        }
    }
    for(i=0; i<n-1; ++i)
    {
        max = nums[i];
        if(max<nums[i+1] && i!=0)
        {
            break;
        }
        else if(max>nums[i+1] && i == n-2)
        {
            cout<<endl;
            cout<<"D";
        }
    }
    for(i=0; i<n-1; ++i)
    {
        max = nums[i];
        if(max != nums[i+1])
        {
            break;
        }
        else if(max == nums[i+1] && i == n-2)
        {
            cout<<endl;
            cout<<"B";
        }
    }
    for(i=0; i<n; ++i)
    {
        max = nums[i];
        if(max>nums[i+1] && i!=0 && max<nums[i-1] && nums[i+1]<nums[i+2])
        {
            cout<<endl;
            cout<<"N";
            break;
        }
    }
}