#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
    bool t1;
    bool t2;
    bool t3;
    
        for(int i=0;i<n-1;i++){
       if( nums[i]!=nums[i+1]){
t1=false;
       }
       else if(nums[i]>nums[i+1]){
        t3=false;
        t2=true;
       }
       else if(nums[i]<nums[i+1])
       {
        t2=false;
        t3=true;
       }
        }

    
    if(t1==1){
        cout<<" "<<endl<<"B";
    }
    if(t2==1){
        cout<<" "<<endl<<"A";
    }
    if(t3==1){
        cout<<" "<<endl<<"D";

    }
    else cout<<" "<<endl<<"N";
}