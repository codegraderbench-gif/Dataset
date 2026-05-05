#include<iostream>
#include<vector>
using namespace std;
void coll(int arr[],int mem[],int ind,int n){
    if(ind>=n){
        return;
    }
    if(ind==n-1){
        mem[ind]=arr[ind];
        return ;
    }
    if(ind+2<n){ 
    if(mem[ind+2]==0){
    coll(arr,mem,ind+2,n);
    }
    }
    if(ind+1<n){
        if(mem[ind]==0){
    coll(arr,mem,ind+1,n);
        }
    }
    if(ind+2<n){
    mem[ind]=max(mem[ind+1],arr[ind]+mem[ind+2]);
    }else{
        mem[ind]=max(mem[ind+1],arr[ind]);
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n],mem[n]={};
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    coll(arr,mem,0,n);
    /*for(int i=0;i<n;i++){
        cout << mem[i]<<' ';
    }*/
    cout<<mem[0];
}