#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int j=n-1;j>=0;j--){
        cout<<nums[j]<<" ";
    }
    for(int i=1;i<n;i++){
        if(nums[i-1]==nums[n-i]){
            cout<<"B";
        }
    }
        for(int i=1;i<n;i++){
        if(nums[i-1]<=nums[n-i]){
            cout<<"A";
        }
}
    for(int i=1;i<n;i++){
        if(nums[i-1]>=nums[n-i]){
            cout<<"D";
        }
    }
        
}