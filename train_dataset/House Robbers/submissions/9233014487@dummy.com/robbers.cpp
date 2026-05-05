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

int Collect (int A[], int k, int N){

    if (k>N-1) return 0;
    
    int ans = (A[k] + Collect(A, k+2) > Collect(A, k+1) ? A[k] + Collect(A, k+2) : Collect(A, k+1));   
    return ans;
}

int main(){
    int N;
    cin >> N;
    int A[N];
    for (int i=0; i<N; i++){
        cin >> A[i];
    }
    cout << Collect(A, N, N);

}