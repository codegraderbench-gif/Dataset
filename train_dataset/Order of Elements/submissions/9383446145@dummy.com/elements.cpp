#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    
    for(int i=0;i<n;i++){ 
        cin>>nums[i];
        }
    for(int k=n-1; k>=0; k--){
        cout<<nums[k] <<" ";
       }
        cout<<endl;
    for (int j=0 ; j<n;j++){if (nums[j]<=nums[j+1])}
        
        cout<<"A";
    else if (nums[n]>=nums[n+1]){
        cout<<"D";
    }
    else {cout<<"N";}
}