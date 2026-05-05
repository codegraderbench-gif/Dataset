#include<iostream>
#include<vector>
int main(){
    using namespace std;
    vector<int>nums;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int input;
        cin>>input;
        nums.push_back(input);
    }
    for(int i=0;i<n;i++){
        cout<<nums[n-1-i]<<' ';
    }
    cout<<endl;
    bool inc=false,dec=false,eq=false;
    int temp=nums[0];
    int i=1;
    while(temp==nums[i]){
    temp=nums[i];
    if(i==n-1){eq=true;
    break;}
    i++;}
    temp=nums[0];
    i=1;
    while(temp<=nums[i]){
    temp=nums[i];;
    if(i==n-1){inc=true;
    break;}
    i++;}
    temp=nums[0];
    i=1;
    while(temp>=nums[i]){
    temp=nums[i];
    if(i==n-1){dec=true;
    break;}
    i++;}
    if(eq){cout<<'B';}
    else if(dec){cout<<"D";}
    else if(inc){cout<<"A";}
    else{cout<<"N";}}