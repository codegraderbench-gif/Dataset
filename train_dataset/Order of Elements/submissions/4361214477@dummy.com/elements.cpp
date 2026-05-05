#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int nums[n];
for(int i=0;i<n;++i){
    cin>>nums[i];
}
int temp[n];
for(int i=0;i<n;++i){
    temp[i]=nums[n-1-i];
}
for(int i=0;i<n;++i){
    nums[i]=temp[i];
cout<<nums[i];}
cout<<endl;
for(int i=0;i<n;++i){
    if(nums[i]==nums[i+1])
    cout<<"B";
    else if(nums[i]<nums[i+1])
    cout<<"A";
    else if(nums[i]>nums[i+1])
    cout<<"D";
    else 
    cout<<"N";}}




