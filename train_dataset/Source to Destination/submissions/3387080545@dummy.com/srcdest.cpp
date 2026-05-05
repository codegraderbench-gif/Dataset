#include <iostream>
using namespace std;

struct Memo {
    int l;
    static const int NMAX=100;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};
 
 int memoL(unsigned n, Memo& memo) {
    if (n<=1) return n;
if (memo.has(n)) return memo.get(n);
int ans=0;
for (int i=n-1;i>=0;i--)
ans=ans+ memoL(i,memo);

memo.add(n,ans);
return ans;
}

 int main()
{ 
 int m;
 cin>>m;
 Memo meme;
 cout<<((memoL(m,meme))/2)  ; 
 }