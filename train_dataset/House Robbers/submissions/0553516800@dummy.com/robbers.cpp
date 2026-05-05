#include<iostream>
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
int collect ( int A[] , int n, Memo& memo) { 
    for(int i=0; i<n; i++){
        cin>>A[i];
    }
    if memo.has(n)
    return memo.get(n);
   else if( n==0) return 0;
    else if (n==1) return A[0];
  else {collect 1(A,n)  = A[n] + collect (A, n+2 );
        collect2 (A,n)= A[n]+ collect(A,n+1); 
        
        if (collect1>= collect2) ans=collect1;
        else ans= collect2;
        memo.add(ans,n);
        return ans; }

}
int main(){
    int n;
    cin>>n;
    int A[n]={};
    cout<<collect(A,n )<<endl;
}
       
    
    
