#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n; cin>>n;
    int c1=0,c2=0,c3=0,c4=0;
    vector<int> nums;
    for(int i=0;i<n;i++){
        int a; cin>>a;
        nums.push_back(a);
    }

    for(int i=n-1; i>=0; i--)
        cout<<nums[i]<<" ";
    cout<<endl;

    bool asc=true, desc=true;
    for(int i=0;i<n-1;i++){
        if(nums[i]>nums[i+1])
            c1++;
        if(nums[i]<nums[i+1])
            c2++;
        if(nums[i]>=nums[i+1])
            c3++;
        if(nums[i]<=nums[i+1])
            c4++;
    }

    if(c1==n-1 || c2==n-1)
        cout<<"B";
    else if(c3==n-1)
        cout<<"D";
    else if(c4==n-1)
        cout<<"A";
    else    
        cout<<"N";
}