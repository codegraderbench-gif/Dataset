#include <iostream>
using std::cin; using std::cout; using std::endl;

int total = 0;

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

void func (int i, int n, int jumps[], Memo& memo) {
    if (n == i){
        total++;
    }

    for (int j = 1; j <= jumps [i]; j++){
        if (i+j <= n){
            func (i+j, n, jumps, memo);
        }
    }
    return;
}

int main (){
    int n; cin >> n;
    int jumps [n] = {};
    for (int i = 0; i<n; i++) cin >> jumps [i];
    Memo memo;
    int i = 0;
    func (i, n, jumps, memo);
    cout << total;
}