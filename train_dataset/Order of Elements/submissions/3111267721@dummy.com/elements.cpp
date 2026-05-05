#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int  nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    bool x = true;
    bool y = true;

if(bool x = true){

    for(int i=0;i<n-1;i++){
       if(nums[i] >= nums[i+1]){break;}
       else{cout<<"A"; 
       bool x = false;
       break;}
    }

 for(int i=0;i<n-1;i++){
       if(nums[i] <= nums[i+1]){break;}
       else{cout<<"D";
       bool x = false;
       break;}
    }

     for(int i=0;i<n-1;i++){
       if(nums[i] != nums[i+1]){bool y = false; break;}
       if(bool y = true){
        cout<<"B";
       bool x = false;
       break;}}
    

 
    }

 
 if(bool x = false){cout<<"N";}


    return 0;}