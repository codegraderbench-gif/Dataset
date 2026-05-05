#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
    cout<<""<<endl;
    bool A=true;
    bool B=true;
    bool D=true;
    for(int i=1;i<n;i++){
        if(nums[i]!=nums[i-1]){
            B=false;
        }
        if(nums[i]<nums[i-1]){
            A=false;
        }
        if(nums[i]>nums[i-1]){
            D=false;
        }
    }
if(A){
    cout<<"A";
}
else if(B){
    cout<<"B";
}
else if(D){
    cout<<"D";
}
else{
    cout<<"N";
}
return 0;
}