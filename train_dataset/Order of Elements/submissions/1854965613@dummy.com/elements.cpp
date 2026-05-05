#include<iostream>
using namespace std;


int main(){
    int n;
    cin>>n;
    int j,k,l;
    j=0;k=0;l=0;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=0;i<n;i++){
        cout<<nums[n-i-1]<<" ";
    }
    cout<<endl;
    
    for(int a=0;a<n-1;a++){
        if(nums[a]>=nums[a+1]){j++;}
    }
    if(j==n-1){cout<<"D";}

    for(int a=0;a<n-1;a++){
        if(nums[a]<=nums[a+1]){j++;}
    }
    if(j==n-1){cout<<"A";}

    for(int a=0;a<n-1;a++){
        if(nums[a]=nums[a+1]){j++;}
    }
    if(j==n-1){cout<<"B";}

    for(int a=0;a<n-1;a++){
        if(nums[a]>=nums[a+1]){j++;}
        if(nums[a]=nums[a+1]){j++;}
        if(nums[a]<=nums[a+1]){j++;}
    }
    if(j!=3*(n-1)){cout<<"N";}

}