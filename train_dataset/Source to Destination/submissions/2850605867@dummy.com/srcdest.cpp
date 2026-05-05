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

int func(int n, int jumps[], int x, Memo& memo){
    if(x==n-1)return 1;
    int s=0;
    for(int i=1;i<=jumps[x] && i+x<n;i++){
        if(memo.has(x+i))
            s+=memo.get(x+i);
        else
            s+=func(n,jumps,x+i,memo);
    }
    memo.add(x,s);
    return s;
}

int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++)
        cin>>jumps[i];
    Memo memo;
    cout<<func(n,jumps,0,memo);
}