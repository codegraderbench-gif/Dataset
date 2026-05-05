#include <iostream>
int n;
int main(){
    cin>>n,j;
    int jump[n];
    for (int i=0;i<n;i++){
        cin>>j;
        jump[i]=j;
    }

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