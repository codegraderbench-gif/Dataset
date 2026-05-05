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

int memoJump(unsigned n, Memo& memo) {
if (memo.has(n)) return memo.get(n);
int ans = n<=(1)? n : memoJump(n-1,memo) + memoJump(n-2,memo);
memo.add(n,ans);
return ans;
}

int main(){
    int n;
    Memo m;
    int jumps[n];
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>jumps[i];
    }
    memoJump(n, m);
}