#include<iostream>
using namespace std;
int f(int n){
    if (n==1&&n==0)
    return 1;
    return f(n-2)+f(n-1);
}
int main(){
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

    int n;
    cin>>n;
    int jumps[n] = {};
    for (int i =0; i<n;i++){
        cin>>jumps[i];
    }
}