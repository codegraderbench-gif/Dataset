#include<iostream>
using namespace std;
struct Memo {
   static const int NMAX = 100;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};
int dispath(int jumps[],int n,int ways,int i){
    if(i==n){
        return 0;
    }
    if(i<n){
        for(int k=(i+1);k<(i+jumps[i]);k++){
        return dispath(jumps,n,ways+1,k);
        }
    }
    return ways+2;
}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    cout<<dispath(jumps,n,0,0);
}