#include<iostream>
using namespace std;
int tnodp(int a){
    
}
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

int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
    cin>>jumps[i];
    cout<<tnodp(n)<<endl;
    cout<<jumps[n-1];
}
}
