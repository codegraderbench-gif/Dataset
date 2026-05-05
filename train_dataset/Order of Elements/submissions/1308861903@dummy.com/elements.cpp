#include<iostream>
using namespace std;
void reverse(int arr[],int n){
    int i=0;
    while(i<n/2){
        swap(arr[i],arr[n-i-1]);
        i++;
    }
    for(int j=0;j<n;j++){
        cout<<arr[j]<<" ";
    }
    cout<<endl;
    }
    int main(){
        int n;
        cin>>n;
        int nums[n];
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        reverse(nums,n);
        char x='N';
        bool a=true;
         for(int i=0;i<n-1;i++){
            if(nums[i]>=nums[i+1])
            a=true;
            else {a=false;
            break;}}
            if(a)x='A';
            
       for(int i=0;i<n-1;i++){
            if(nums[i]<=nums[i+1])
            a=true;
            else {a=false;
            break;}
}if(a)x='D';
            
            for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1])
            a=true;
            else {a=false;
            break;}
            if(a&&nums[1]==nums[n-1])
            x='B';
        

        }
        cout<<x<<endl;
    }