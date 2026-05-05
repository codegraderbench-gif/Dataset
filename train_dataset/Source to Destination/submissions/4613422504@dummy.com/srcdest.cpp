#include<iostream>
#include<vector>
using namespace std;
int now(int n,vector<int> jump, int p){
    int static step;
    if(p== n){
        return 1;
    }
    
    step+=now(n,jump,p+1)+now(n,jump,p+2)+1;
    return step;
}

int main(){
    int n;
    cin>>n;
    vector<int> jumps(n);
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    cout<<now(n,jumps,0);

}