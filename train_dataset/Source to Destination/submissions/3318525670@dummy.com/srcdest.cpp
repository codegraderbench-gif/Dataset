#include<iostream>
using namespace std;
int nways=0; //total ways
void number(int n, int jumps[]){
    for(int i = 1; i<=jumps[0]; ++i){
        if(i<n)  {number(n-i, &jumps[i]);} // if not reached end, check all possible paths
        else if(i==n) ++nways; // when reached end, paths found increases by one
    }
}
int main(){
    int n;cin>>n;int jumps[n];
    for(int i = 0; i< n; ++i) cin>>jumps[i];
    number(n, jumps);
    cout<<nways;
}