#include<iostream>
using namespace std;
bool ascending(long arr[],int n);
bool descending(long arr[],int n);

bool descending(long arr[],int n){
    for(int i=0;i<n-1;i++){
        if((arr[i]<arr[i+1])){ 
            return false;   
        }
    }
    return true;
}
bool ascending(long arr[],int n,bool &check2){
    for(int i=0;i<n-1;i++){
        if(!(arr[i]<arr[i+1])){ 
            check2=descending(arr,n);
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cin>>n;
    long nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>-1;){
        cout<<nums[i--]<<" ";
    }
    bool check2;
    bool check1=ascending(nums,n,check2);
    if(check1){
        cout<<"A";
        return 0;
    }
    else if(check2){
        cout<<"D";
        return 0;
    }
    else if(check1&&check2){
        cout<<"B";
        return 0;}
    cout<<"N";
    return 0;

}