#include<iostream>
using namespace std;

struct Memo {
   static const int NMAX = 100;
   bool filled[NMAX] = {};
   unsigned long long int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, unsigned long long int val) {
       memo[i] = val;
       filled[i] = true;
   }
};

unsigned long long int f(int n, Memo& memo, int arr[]){
    if (memo.has(n)) return memo.get(n);
    unsigned long long int ans =0;
    int k=min(8,n);
    for (int i=1;i<=k;i++){
        if (arr[n-i]>=i) {ans += f(n-i,memo,arr);}
    }
    memo.add(n,ans);
    return ans;
}

int main(){
    Memo memo;
    memo.add(0,1);
    memo.add(1,1);
    int n; cin >> n;
    int jumps[n];
    for (int i=0; i<n;i++) cin >> jumps[i];
    cout <<f(n,memo,jumps);
}