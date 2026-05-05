#include<iostream>
#include<vector>
using std::cin;
using std::cout;
int main(){
    int n;
    cin>>n;
    std::vector <int> nums(n);
    for (int i=0;i<n;i++){
        cin>>nums[i];
    }
    for (int i=0;i<n;i++){
        cout<<nums[n-1-i]<<" ";
    }
    cout<<std::endl;
    int count1=0,count2=0,count3=0;
    for(int i=0;i<n-1;i++){
        if(nums[i]==nums[i+1]){
            count1++;
        }
    }
    for(int i=0;i<n-1;i++){
        if(nums[i]<=nums[i+1]){
            count2++;
        }
    }
    for(int i=0;i<n-1;i++){
        if(nums[i]>=nums[i+1]){
            count3++;
        }
    }
    if(count1==n-1){cout<<"B";}
    else if (count2==n-1){cout<<"A";}
    else if (count3==n-1){cout<<"D";}
    else {cout<<"N";}
}