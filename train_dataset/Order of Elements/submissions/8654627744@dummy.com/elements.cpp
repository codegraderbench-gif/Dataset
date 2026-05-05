#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;--i){
        cout<<nums[i]<<" ";
    }
    cout<<endl;


    int con=0;
    for(int i=0;i<n;i++){
        if(nums[i]!=nums[0]){++con;}
    }
    
    int asc=0;
    for(int i=0;i<n-1;i++){
        if(nums[i]>nums[i+1]){++asc;}
    }
   
    int dec=0;
    for(int i=0;i<n-1;i++){
        if(nums[i]<nums[i+1]){++dec;}
    }

    if(con==0){cout<<"B";}
    else if(asc==0){cout<<"A";}
    else if(dec==0){cout<<"D";}
    else{cout<<"N";}

    return 0;
}