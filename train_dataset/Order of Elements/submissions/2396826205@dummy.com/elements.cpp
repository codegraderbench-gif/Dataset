#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n],temp;
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int countAD=0,countA=0,countD=0;
    for(int i=0;i<(n-1);i++){
        if(nums[i]==nums[n-1]){
            countAD+=1;
        }
    }
    for(int i=0;i<(n-1);i++){
        if(nums[i]<=nums[i+1] && nums[i]!= nums[n-1]){
            countA+=1;
        }
    }
    for(int i=0;i<(n-1);i++){
        if(nums[i]>=nums[i+1] && nums[i]!= nums[n-1]){
            countD+=1;
        }
    }
    if(n%2==0){
        for(int i=0;i<(n/2);i++){
            temp=nums[i];
            nums[i]=nums[n-i-1];
            nums[n-1-i]=temp;
        }
    }
    if(n%2==1){
        for(int i=0;i<((n+1)/2);i++){
            temp=nums[i];
            nums[i]=nums[n-i-1];
            nums[n-1-i]=temp;
        }
    }
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    if(countAD==(n-1)){
        cout<<"B";
    }
    if(countA==(n-1)){
        cout<<"A";
    }
    if(countD==(n-1)){
        cout<<"D";
    }
    if(countAD!=(n-1) && countA!=(n-1) && countD!=(n-1)){
        cout<<"N";
    }
}
