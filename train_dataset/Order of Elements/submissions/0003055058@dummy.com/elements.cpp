using namespace std;
#include<iostream>
void swap(int &a,int &b)
{
    int c;
    c=a;
    a=b;
    b=c;
}
int main()
{
    int n;
    cin>>n;
    int nums[n];
    int j=n-1;
    for(int i=0;i<n;i++)
     {
        cin>>nums[i];
     }
     for(int i=0;i<n;i++)
     {
        swap(nums[i],nums[j]);
        j--;
     }
     for(int i=0;i<n;i++)
     {
        cout<<nums[i]<<" ";
     }
      
    
    
     
}