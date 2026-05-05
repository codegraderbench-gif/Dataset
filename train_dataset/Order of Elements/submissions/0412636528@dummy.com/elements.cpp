#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int nums[n];
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }

    for(int i=1; i<n; i++){
        cout<<nums[n-i]<<" ";
    }
    cout<<nums[0]<<endl;

    int a=0, b=0, c=0;
    for(int i=0; i<n; i++){
        if(nums[0]==nums[i]){a++;}
        else break;
    }
    
     for(int i=0; i<n-1; i++){
     if(nums[i]<=nums[i+1]){b++;}
     else break;   
    }

    for(int i=0; i<n; i++){
        if(nums[i+1]<=nums[i]){c++;}
     else break; 
    }

    if(a==n){cout<<"B";}
    else if(b==n){cout<<"A";}
    else if(c==n){cout<<"D";}
    else cout<<"N";

    return 0;
}