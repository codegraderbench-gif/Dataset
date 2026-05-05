#include<iostream>
#include<vector>
using namespace std;
int now(int  n,vector<int> jumps,int p){
    int static step;
    if (p==1){
        return 1;
    }
    if(p==n-2){return 2;}
    step+=now(n,jumps,p+1);
    return step;
}
int main(){
    int n;
    cin>>n;
    vector<int> jumps(n);
    for(int i=0;i<n;i++){
        cin>>jumps[i];

    
    }
cout<<now(n,jumps,0)*2;
}
