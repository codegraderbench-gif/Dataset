#include <iostream>
#include <vector>

struct Memo {

   static const int NMAX = 200;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};

int collect (int A[],int k){
    int sum;
    
}

int main(){
    int n; std::cin >> n;
    int A[n];

    for (int i = 0; i < n; i++){
        std::cin >> A[i];
    }
}