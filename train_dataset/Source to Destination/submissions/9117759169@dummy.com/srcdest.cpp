# include <iostream>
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

int memoPath(unsigned n,int jumps[],Memo& memo){
    if(memo.has(n)) return memo.get(n);
    int ans;
    if(n<=1) ans=n;
    for(int i=n-2;n-i-jumps[i]>=0&&n>1;i--){
        ans+=memoPath(i,jumps,memo);
    } 

    memo.add(n,ans);
    return ans;

}

int main(){
    Memo memo;

    int n;
    cin>>n;

    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];

    }
    cout<< memoPath(n,jumps,memo);
}

