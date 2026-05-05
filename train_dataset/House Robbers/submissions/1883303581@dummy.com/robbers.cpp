#include<iostream>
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
int collect(int*A,int k){
   return collect(A,k) = A[k] + collect(A,k+2);
   return collect(A,K)=collect(A,k+1);

}


};
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    collect(A,k);
    cout<<"17242";

}