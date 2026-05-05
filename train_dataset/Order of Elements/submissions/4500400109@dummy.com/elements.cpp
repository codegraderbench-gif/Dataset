#include<iostream>
using namespace std;
using std::swap;
void max_to_end(int A[], int n) { 
    int maxi=0;
for(int i=1; i<n; i++)
if(A[i] > A[maxi])
maxi = i;
swap(A[maxi],A[n-1]);
}
void equal(int A[],int n){
    for(int a=0;a<n;a++){
        if(A[0]==A[a])
    }
                            
}
int main(){
    int a;
    cin>>a;
    int nums[a];
    int front[a];
    for(int k=0;k<a;k++){
        cin>>nums[k];
        front[k]=nums[k];
    }
    for(int s=0;s<a;s++){
        cout<<nums[a-s-1];
    };


        for(int p=a;p>0;p--){
        max_to_end(nums,p);
   

};int asc[a];
    for(int s=0;s<a;s++){
        if(front[s]==nums[s]){
            asc[s]=1;
        }else
        asc[s]=0;
}
for(int k=0;k<a;k++){
    if(asc[s]==1);
}
}