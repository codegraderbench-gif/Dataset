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

int totalDistinctPaths(int jumps[],int n,Memo& memo,int pos) {
    if(memo.has(pos)) {
        return memo.get(pos);
    }
    int j = 0
    int paths = 0;
    for(int i=0;i<)
    paths = totalDistinctPaths(int jumps[],n,memo,pos+j)
    memo.add(n,paths);
    return paths;
}

int main() {
    Memo memo;
    int pos = 0;
    int n; cin >> n;
    int jumps[50];
    for(int i=0;i<n;i++) {
        cin >> jumps[i];
    }
    cout << totalDistinctPaths(jumps,n,memo,pos);
}