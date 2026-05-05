#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int nums[n];
    for( int i=0; i<n; i++){
        cin>> nums[i];
    }
    for( int i=i+1; i>=0; i--){
        cout<< nums[i]<<" ";

    }
    cout<<endl;

    for( int i=0; i<n-1; i++){

    if(nums[i]==nums[i+1])
    cout<<"B";
    else if (nums[i]>nums[i+1])
    cout<<"D";
    else if(nums[i]<nums[i+1])
    cout<<"A";
    }
    if(nums[n-3]>=nums[n-2] && nums[n-2]<=nums[n-1] && nums[n-3]!=nums[n-1])
    cout<<"N";

    else if(nums[n-3]<=nums[n-2] && nums[n-2]>=nums[n-1] && nums[n-3]!=nums[n-1])
    cout<<"N";
        
         
}
    
    

