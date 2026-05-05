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
    int mx=-1;
    for(int r=0;r<n;r++){
        mx=max(mx,nums[r]);
    }
    int mn=2000000;
    for(int q=0;q<n;q++){
        mn=min(mn,nums[q]);
    }

    for(int i=0;i<n;i++){
        if(nums[i]==nums[n-i-1]){
            cout<<"B";
        }
        if(nums[i]<nums[n-i-1]){
            cout<<"A";
            break;
        }
        else if(nums[i]>nums[i+1]&& nums[i]==mx ){
            cout<<"D";
            break;
        }
        else{
            cout<<"N";
            break;
        }
        
    }
    return 0;
}