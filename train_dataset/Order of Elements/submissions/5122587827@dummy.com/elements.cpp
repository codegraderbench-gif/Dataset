#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n; int b=0;
    vector<int>nums;
    for(int i=0; i<n;i++){
        int el;cin>>el;
        nums.push_back(el);}
    for(int i=n-1; i>=0;i--){
        cout<<nums[i]<<endl;}
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]==nums[j]){
                b=1;}
            else {b=0;}
            break;
            }
            if(b==0)
                break;
            }
    if(b==1){cout<<"B";}int a=0;
   for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]<nums[j]){
                a=1;}
            else {a=0;}
            break;}
            if(a==0)
                break;
            }
                if(a==1){cout<<"A";}int d=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]>nums[j]){
                d=1;}
            else{d=0;}
            break;}
            if(d==0)
                break;
            }
                if(d==1){cout<<"D";}
                if(b!=1 && a!=1 && d!=1)
        {
            cout<<"N";
        }
}

    


