#include<iostream>
using namespace std ;
void revArray(int a[],int n)
{   
    if(n==0) return ;
    cout<<a[n-1]<<" ";
    revArray(a,n-1);
    
}
int main ()
{
    int n ;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    revArray(nums,n);
    cout<<endl;
    bool A =true;
    for(int i=0;i<n-1;i++)
    {
        if(nums[i+1]<nums[i]) 
        {
           A=false;
           break;
        }
    }
    bool D=true;
    for(int i=0;i<n-1;i++)
    {
        if(nums[i+1]>nums[i]) 
        {
           D=false;
           break;
        }
    }
    bool B=true;
    for(int i=0;i<n-1;i++)
    {
        if(nums[i+1]=nums[i]) 
        {
           B=false;
           break;
        }
    }
    if(A==true) cout<<"A"<<endl;
    else if (B==true) cout<<"B"<<endl;
    else if(D==true)  cout<<"D"<<endl;
    else cout<<"N"<<endl;
    return 0;

}