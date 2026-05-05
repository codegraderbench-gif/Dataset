#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums;
    int k;
    cin>>k;
    for(int i=k-1;i>0;k--)
    cout<<nums[i];
    cout<<""<<endl;
    bool cons=true;
    for(int i=0;i<k;k++){
        if(nums[i]!=nums[i+1]){
         cons=false;
         break;
        }
}   
bool as=true;
 for(int i=0;i<k;k++){
    if(nums[i]<nums[i+1]){
         as=false;
         break;
    }
 }
bool ds=true;
for(int i=0;i<k;k++){
        if(nums[i]>nums[i+1]){
         ds=false;
         break;
        }
}
bool nind=true;
if(as||ds||cons)
 nind=false;
 if(cons)
 cout<<"B";
 if(as)
 cout<<"A";
 if(ds)
 cout<<"D";

 if(nind)
 cout<<"N";
}