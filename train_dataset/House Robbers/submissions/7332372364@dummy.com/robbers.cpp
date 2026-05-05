#include <iostream> 

using namespace std;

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

int Collect(int A[], int k) {
    if (k > ) {
        return 0;
    }
}

int main() {
    int N;
    cin >> N;
    int A[N];
    int v;
    
    for(int i  = 0; i < N; i++) {
        cin >> v;
        A[i] = v;
    }

    

}