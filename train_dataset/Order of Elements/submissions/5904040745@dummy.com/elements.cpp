#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int nums[n];
    
    for(int i=0; i<n; i++)
    {
        cin>>nums[i];
    }
    for(int i=0; i<n; i++)
    {
        cout<<nums[n-1-i]<<" ";
    }
    cout<<endl;
    
    int x=0;
    int y=0;
    for(int i=0; i<n-1; i++)
    {
        if(nums[i]<=nums[i+1])
        {
            x++;
        }
        else break;
       int y=0;
       for(int i=0;i<n-1; i++)
       {
        if(nums[i]>=nums[i+1])
        {y++;}
        else break;
       }
    }
       if(x==n-1 && x!=y)
       {
        cout<<'A';
       }
       if(y==n-1 && x!=y)
       {
        cout<<'D';
       }
        if(x!=n-1 && y!=n-1)
       {
        cout<<'N';
        }
       if(x==y)
       {
        cout<<'B';
       }
      

}

