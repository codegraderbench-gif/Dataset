#include <iostream>
using namespace std;
int main(){
    int n;
    int B;
    int A;
    int D;
    int N;
    int i;
    cin>>n;
    int nums[n];
    {
        for(int i=0;i<n;i++)
    cin>>nums[i];
    }
    {
        for(int i=0;i<n;i++)
    nums[i]==nums[n-i-1];
    cout<<nums[n];
    }
    for(int i=0;i<n-1;i++)
    {
    
    if(nums[i]==nums[i+1])
    cout<<"B";
    }
    for(int i=0;i<n-1;i++)
    { 
       if(nums[i]<nums[i+1])
    cout<<"A";
    
    }
    for(int i=0;i<n-1;i++)
    {
        if(nums[i]>nums[i+1])

    cout<<"D";
    else
    cout<<"N";
    }
   
    
    }
    
    

