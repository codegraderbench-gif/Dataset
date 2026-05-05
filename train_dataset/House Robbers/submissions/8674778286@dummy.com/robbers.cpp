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
int collect(int a[],int n){
    if(n==0) return a[0];
    if(n==1) return a[1];
    return collect[a,n-1]+collect[a,n-3]>collect(a,n-2)?collect[a,n-1]+collect[a,n-3]:collect(a,n-2);
}

 int main(){
    int N;
    cin>>N;
    int A[N];
    for (int i=0;i<N;i++){
        cin>>A[i];
    }
   collect(A,N);
   return 0;
 }