#include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
    int a= 0;
    int b= 0;
    int c=0;

    for(int i=0;i<n-1;i++){if(nums[i]==nums[i+1]){
        a++;
    }}
     for(int i=0;i<n-1;i++){if(nums[i]>nums[i+1]||nums[i]==nums[i+1]){
        b++;
    }} for(int i=0;i<n-1;i++){if(nums[i]<nums[i+1]||nums[i]==nums[i+1]){
        c++;
    }}

    if(a++==n-1){cout<<endl<<"B";}
     else if(b++==n-1){cout<<endl<<"D";}
     else if(c++==n-1){cout<<endl<<"A";}
      else cout<<endl<<"N";
    }

 
  
