#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    int arr[n];
    int k;
    for (int i=0;i<n;i++)cin>>nums[i];
    for(int i=0,j=n-1;i<n,j>=0;i++,j--){
        arr[i]=nums[j];
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int i=0;
    bool whatorder=false;
    while(i<n){
        if(nums[i]==nums[i+1]){i++; whatorder=true;}
        else {break;whatorder=false;}
        if(i==n-1 && whatorder==true)k=1;
    }
    while(i<n){
        if(nums[i]<=nums[i+1]){i++; whatorder=true;}
        else {break;whatorder=false;}
        if(i==n-1 && whatorder==true)k=2;
    }
    while(i<n){
        if(nums[i]>=nums[i+1]){i++; whatorder=true;}
        else {break;whatorder=false;}
        if(i==n-1 && whatorder==true)k=3;
    }
    if(k==1)cout<<"B";
    else if(k==2)cout<<"A";
    else if(k==3)cout<<"D";
    else cout<<"N";
}
    