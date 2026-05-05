#include <iostream>
using namespace std; 
int main(){
    int n;
    cin>>n;
    int nums[1000]={};
    for (int i=0;i<n;i++){
        cin>>nums[i];
    }
    for (int i=n-1;i>=0;i--){
        cout<<nums[i]<< " ";
    }
    cout<<endl;
    int a=0,b=0,c=0;
    for (int i=0;i<n-1;i++){
      if(nums[i]==nums[i+1]){
        a++;
      }
    }
    for (int i=0;i<n-1;i++){
      if(nums[i]<=nums[i+1]){
        b++;
      }
    }
    for (int i=0;i<n-1;i++){
      if(nums[i]>=nums[i+1]){
        c++;
      }
    }
    if (a==n-1){
        cout<<"B";
    }
    else if (b==n-1){
        cout<<"A";
    }
    else if (c==n-1){
        cout<<"D";
    }
    else {
        cout<<"N";
    }
    


}