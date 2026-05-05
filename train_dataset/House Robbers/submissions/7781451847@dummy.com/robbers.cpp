#include <iostream>
using std::cin;
using std::cout;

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

int Collect(int A[], int k, int n){
    if(k>=n) return 0;
    int total1=0, total2=0;
    for(int i=k+1;i<n;i++){
        total1 += A[i] + Collect(A, i+2, n);
        total2 += Collect(A,i+1,n);
    }
    if(total1>total2) return total1;
    else return total2;
}

int main(){
    int n, t;
    int A[100];
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> t;
        A[i] = t;
    }
    cout << Collect(A,0,n);
}