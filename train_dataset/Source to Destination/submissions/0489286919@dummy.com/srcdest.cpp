#include <simplecpp>
main_program{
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

}
int memo(unsigned i, Memo& memo) {
if memo.has(i) return memo.get(i);
int ans = ( 1 <= j <= jumps[i])? n : memo(i + j <= n,memo);
memo.add(n,ans);
return ans;
}