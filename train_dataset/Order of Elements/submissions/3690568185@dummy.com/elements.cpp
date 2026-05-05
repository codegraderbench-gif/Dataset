#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        nums.push_back(a);
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
  int count=0;
  int asc=0;
  int des=0;
  for(int i=0;i<n;i++){
    if(nums[i]==nums[1]){
    count++;}
  }
  if(count==n){cout<<endl<<"B";}
    for(int i=0;i<n-1;i++){
        if(nums[i]>=nums[i+1]){
            des++;
        }
       
    }
     for(int i=0;i<n-1;i++){
            if(nums[i]<=nums[i+1]){
                asc++;
            }
        }
    if(asc==n-1){
        cout<<endl<<"A";
    }
    else if(des==n-1){
        cout<<endl<<"D";
    }
    else{
        cout<<endl<<"N";
    }
}