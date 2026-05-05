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
int Collect(int A[],int k,int n,Memo memo){
    if(memo.has(k)) return memo.get(k);
    if(k==n-1||k==n-2) {
        memo.add(k,A[k]);
        return memo.memo[k];
    }
    int value=A[k]+Collect(A,k+2,n,memo)>Collect(A,k+1,n,memo)?A[k]+Collect(A,k+2,n,memo):Collect(A,k+1,n,memo);
    memo.add(k,value);
    return memo.memo[k];
}
int main(){
    int n;
    Memo memo;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    cout<<Collect(A,0,n,memo);
}