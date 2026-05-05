#include<iostream>
using namespace std;
int main(){
    int nums[100];int n;
    cin>>n;
for(int i=0;i<n;i++){
    cin>>nums[i];
}
for(int i=(n-1);i>=0;i--){
cout<< nums[i]<<" ";
}
cout<<endl;
bool same=false;
for(int i=0;i<n-1;i++){
    if(nums[i]==nums[i+1])same=true; else{same=false ;break;}
}
char x;
for(int i=0;i<n-1;i++){
    if(nums[i]<=nums[i+1])x='A';else{ x='N';break;}
}
if(x=='N'){
for(int i=0;i<n-1;i++){
    if(nums[i]>=nums[i+1])x='D';else{x='N';break;}
}}
if(same=true)x=='B';
    cout << x; }

