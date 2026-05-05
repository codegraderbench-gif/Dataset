#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n,sum1=0,sum2=0;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
        
    }
    cout<<endl;
    for(int i=0;i<n-1;i++){
        if(nums[i+1]>=nums[i]){
            sum1++;
        }
        if(nums[i+1]<=nums[i]){
            sum2++;
        }
       

        
    }
    if(sum1==n-1){cout<<"A";
    }
    else if(sum2==n-1){cout<<"D";
    }
    else if(sum1==sum2){cout<<"B";
    } 
    else {cout<<"N";
    }
}