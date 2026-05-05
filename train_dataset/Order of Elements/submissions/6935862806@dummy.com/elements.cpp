#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }
    for(int i=n-1; i>=0; i--){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        if(nums[i]>nums[i+1] &&  nums[i]<nums[i+1]){
            cout<<"B"<<endl;
            break;
        } else if(nums[i]<nums[i+1]){
            cout<<"A"<<endl;
            break;
        } else if(nums[i]>nums[i+1]){
            cout<<"D"<<endl;
            break;
        } else{
            cout<<"N"<<endl;
            break;
        }
    }
    

}

//&& nums[i]==nums[i+1]