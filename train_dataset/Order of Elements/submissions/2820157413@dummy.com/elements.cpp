#include<iostream>
using namespace std;

int main(){
  int n;
    int nums[n]={};
    cin>>n;
    
    for(int i=0; i<n; i++)
    {
        cin>>nums[i];
    }

    for(int i=n-1; i>=0;i--)
    {
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    
    int k=0;
    for(int i=0; i<n-1; i++)
    {
        if(nums[i]<=nums[i+1])
        {
            k++;
        }
    }
    int m=0;
    for(int i=0; i<n-1; i++)
    {
        if(nums[i]>=nums[i+1])
        {
            m++;
        }
    }
    int p=0;
    for(int i=0; i<n-1; i++)
    {
        if(nums[i]==nums[i+1])
        {
            p++;
        }
    }
    
        if(k==(n-1) && p==(n-1))
        {
            cout<<"B";
            return 0;
        }
        if(k==(n-1))
        {
            cout<<"A";
            return 0;
        }
        if(m==(n-1))
        {
            cout<<"D";
            return 0;
        }

    cout<<"N";
}