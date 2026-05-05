#include<iostream>
using namespace std; 


bool isAsc(int nums[],int n){
    for ( int j = 0; j<n-1; j++ ){
        if(nums[j+1]<nums[j]){ return false;}
        else continue;
    }
    return true;
}

bool isDec(int nums[],int n){
    for ( int j = 0; j<n-1; j++ ){
        if(nums[j+1]>nums[j]){ return false;}
        else continue;
    }
    return true;
}

bool isCon(int nums[],int n){
    for ( int j = 0; j<n-1; j++ ){
        if(nums[j+1]!=nums[j]){ return false;}

    }
    return true;
}
int main(){
int n; 
cin>>n;
int nums[n];
for(int i = 0 ; i<n ; i++){ 
cin>>nums[i];
}
for( int i=n; i>0 ; i--){
    cout<<nums[i-1]<<" ";
}
cout<<endl;
 if(isCon(nums,n)){cout<<"B";}
else if(isAsc(nums,n)){cout<<"A";}
else if(isDec(nums,n)){cout<<"D";}

else { cout<<"N";}
return 0;
}