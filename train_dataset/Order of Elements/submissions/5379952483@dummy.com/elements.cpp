#include<iostream>
using namespace std;
char check(int nums[],int rev[],int n)
{   int b=0 ,a=0,d=0,n1=0;
    for(int i=0;i<n-1;i++)
    {   
        if(nums[i]==rev[i] && nums[i]==nums[0])
        b++;
        else if(nums[i]<=nums[i+1])
        a++;
        else if(nums[i]>=nums[i+1] )
        d++;
        else
        n1++;
        if(b>a && b>n1 && b>d) return 'B';
        else if(a>b && a>n1 && a>d)return 'A';
        else if(d>a && d>n1 && d>b )return 'D';
        else
        return 'N';
    }
}



int main()
{
    int n;
    cin>>n;
    int nums[n],rev[n];
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    for(int i=0;i<n;i++)
   { rev[i]=nums[n-1-i];}
    for(int i=0;i<n;i++)
    {
        cout<<rev[i]<<" ";
    }
    cout<<endl;
    cout<<check(nums,rev,n);
}