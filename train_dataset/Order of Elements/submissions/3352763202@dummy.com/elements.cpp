#include<iostream>
int main()
{
 int n;
 std::cin>>n;
 int nums[n];
 int c=0;
 int d=0;
 int e=0;
 for(int i=0;i<n;i++)
 {
    std::cin>>nums[i];
 }
 for(int j=n-1;j>=0;j--)
 {
   std::cout<<nums[j];
 }
 for(int i=0;i<n;i++)
 {
    if(nums[i]<nums[i+1])
        c++;
    else if(nums[i]>nums[i+1])
        d++;
    else if(nums[i]==nums[i+1])
       e++;
 }
 if(c==(n-1))
 std::cout<<"A";
 else if(d==(n-1))
 std::cout<<"D";
 else if(e==(n-1))
 std::cout<<"B";
 else
 std::cout<<"N";
 return 0;
}