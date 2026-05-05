#include<iostream>
using namespace std;
int noofdistinctpaths(int jumps[],int n,int i){
    if(i==n-1){
        return 1;
    }
    if(i>n-1){
        return 0;
    }
    for(int j=i+1;j<n && jumps[i]>1;jumps[i]--){

        return noofdistinctpaths(jumps,n,j);
    } 



}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    cout<<noofdistinctpaths(jumps,n,0);



}