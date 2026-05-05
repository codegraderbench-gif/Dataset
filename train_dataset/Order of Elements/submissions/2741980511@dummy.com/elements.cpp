#include<iostream>
using std::cout; using std::cin; using std::endl;
int main() {
int n; 
cin>>n; bool asc; bool dec; bool pal;
int nums[n];
for (int i=0; i<n; i++) {
    cin>>nums[i]; }
    for (int i=n-1; i<=0; i--) {
        cout<<nums[i]<<endl;
    }
    int k=n-1;
   for (int i=0; i<k; i++) {
      if(nums[i]<nums[i+1])
       {asc=true;}
      else {asc=false;}
      if(asc)
      cout<<"A";
      For (int i=0; i<n-1; i++) {
      if(nums[i]>nums[i+1])
      {dec=true;}
      else {dec=false;} }
      if(dec)
      {cout<<"D";}
      for (int i=0; i<n/2; i++){
if (nums[i] = nums[n-1-i]) 
{pal=true;}
else {pal=false;} }
if(pal)
{cout<<"B";} }
if(pal==false && dec==false && asc==false)
{cout<<"N";}
    }