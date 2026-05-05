#include<iostream>
using namespace std;
void ReverseArray(int nums[],int n){
    int start=0;int end=n-1;
    while(start<end){
        swap(nums[start],nums[end]);
        start++;
        end--;
    }
}
int main (){
    
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    

    ReverseArray(nums,n);
for(int i=0;i<n;i++){
    cout<<nums[i]<<" ";
}
cout<<endl;

for(int i=0;i<n-1;i++){
    if(nums[i]<nums[i+1]){
        cout<<"D";break;
    }
    else if(nums[i]>nums[i+1]){
        cout<<"A";break;
    }
    else if(nums[i]==nums[i+1]){
        cout<<"B";break;
    }else{cout<<"N";}
}


}