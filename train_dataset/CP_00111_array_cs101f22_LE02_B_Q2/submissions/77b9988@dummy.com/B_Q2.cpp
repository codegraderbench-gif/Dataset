#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
{
cin>>arr[i];
}
int count[1000000]={0};
for(int j=0;j<n;j++)
{
for(int k=0;k<1000000;k++)
{
if(arr[j]==k)
{
count[k]++;
}
}
}
int maxi=count[0];
int ele=0;
for(int p=0;p<1000000-1;p++)
{
if(count[p+1]>maxi)
{
maxi=count[p+1];
ele=p+1;
}
}
cout<<ele<<" "<<maxi;


}
