#include<iostream>
using namespace std;
int distpath(int n,int jumps[]){
    int count=1;
    for(int i=0;i<n;i++){
        if(i+jumps[i]<=n-1){
            count=count+jumps[i]-1;
        }

    }
    return count;
}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    cout<<distpath(n,jumps);
}