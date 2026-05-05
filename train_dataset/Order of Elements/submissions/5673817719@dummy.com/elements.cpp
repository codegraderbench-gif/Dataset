#include<iostream>
using namespace std;
int main(){
    int n; cin>>n; int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=0;i<n;i++){
        cout<<nums[n-i-1]<<" ";
    }
    cout<<endl;
    int nump=0;
    int numn=0;
    int numz = 0;
    for(int i=0;i<n-1;i++){
        if(nums[i+1]-nums[i]==0) numz++;
        else if(nums[i+1]-nums[i]>0) nump++;
        else numn++;
    }

    if(numn!=0&&nump==0) cout<<"D";
    else if(nump!=0&&numn==0) cout<<"A";
    else if(nump==0&&numn==0&&numz!=0) cout<<"B";
    else cout<<"N";}