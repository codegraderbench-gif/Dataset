#include<iostream>
using namespace std;
int main(){
    bool ascend=true,descend=true,equal=true;
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=0;i<n;i++){
        cout<<nums[n-i-1]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n-1;i++){
        if(!(nums[i]==nums[i+1])){
        equal = false;
            
        }
        
        }
        

          for(int i=0;i<n-1;i++){
  if(nums[i]>nums[i+1])
        {ascend=false;
        equal=false;
        }
    }
    for(int i=0;i<n-1;i++){
        if(nums[i]<nums[i+1]){
            descend=false;
            equal=false;

        }
    }
    if(equal==true){
        cout<<"B";
    }
    else if(ascend==true){
        cout<<"A";
    }

    else if(descend==true){
        cout<<"D";
    }
    else{cout<<"N";}
}