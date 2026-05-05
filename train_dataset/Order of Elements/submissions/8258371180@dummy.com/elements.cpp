#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int l=0; l<n; l++){
        cin>>nums[l];
    }
    for(int l=n-1; l>=0; l--){
        cout<<nums[l]<<" ";
    }
    cout<<endl;
    int i=0;
    while(nums[i]==nums[0] && i<n){
        i++;
    }
    if(i==n){
        cout<<"B";
    }
    else{
        int j=0;
        for(; j<n-1; j++){
            if(nums[j+1]-nums[j]<0) break;
        }
        if(j==n-1) cout<<"A";
        else{
            int k=0;
        for(; k<n-1; k++){
            if(nums[k+1]-nums[k]>0) break;
        }
        if(k==n-1) cout<<"D";
        else{
            cout<<"N";
        }
    }
}
}