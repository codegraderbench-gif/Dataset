#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0; i<n ; i++){
        cin>>nums[i];
    }

    for(int i=n-1; i>=0 ; i--){
        cout<<nums[i]<<" ";
    }
    bool b=true;
    bool a=true;
    bool d=true;
    bool N=true;
    for(int i=0; i<n-1 ; i++){
        if(nums[i]!=nums[i+1]){b=false; break;}
    }


for(int i=0; i<n-1 ; i++){
          if(nums[i+1]<nums[i]){a = false; break;}
}


for(int i=0; i<n-1 ; i++){
          if(nums[i+1]>nums[i]){d = false;break;}
}

if(b){cout<<endl<<"B";}
else if(a){cout<<endl<<"A";}
else if(d){cout<<endl<<"D";}
else if(N){ cout<<endl<<"N";}
}