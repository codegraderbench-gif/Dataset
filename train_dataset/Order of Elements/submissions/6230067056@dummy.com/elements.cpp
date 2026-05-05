#include<iostream>
using namespace std;
int main(){
int n;
int nums[n];
cin>>n;
for(int i=0;i<n;i++){
    cin>>nums[i];
}
for(int k=n-1;k>=0;k--){
    cout<<nums[k]<<" ";
}
for(int i=1;i<n;i++){
if(nums[i]=nums[i-1]){cout<<'B';}
else if (nums[i]>nums[i-1]){cout<<'A';}
else if(nums[i]<nums[i-1]){cout<<'D';}
else cout<<'N';}
}