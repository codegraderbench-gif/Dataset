#include<iostream>
using namespace std;
void elements(int nums[],int sz){
int start=0;
int end=sz-1;
while(start<end){
    swap(nums[start],nums[end]);
    start++;
    end--;
}
for(int i=0;i<sz;i++){
    cout<<nums[i]<<" ";
}
cout<<endl;
int minimum=nums[0];
for(int i=0;i<sz-1;i++){
    if(nums[i]==nums[i+1]){
    nums[i+1]=minimum;
    }
    }if(nums[0]==nums[sz-1]){cout<<"B";}
    for(int i=0 ;i<sz-1;i++){
        if(nums[i]<=nums[i+1]){
            nums[i+1]=minimum;}}
       if(nums[0]<=nums[sz-1]) {cout<<"D"<<endl;}
    for(int i=0;i<sz-1;i++){
    if(nums[i]>=nums[i+1]){nums[i+1]=minimum;}}
    if(nums[0]>=nums[sz-1]){
        cout<<"A"<<endl;
        }
        else
        cout<<"N"<<endl;
}


int main(){
    int sz;
    int nums[sz];
    cin>>sz;
    for(int i=0;i<sz;i++){
        cin>>nums[i];
    }
    elements(nums,sz);
    return 0;
}