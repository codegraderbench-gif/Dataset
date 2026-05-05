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
int ms(int k, int A[], Memo&memo){
    if(memo.has(k))return memo.get(k);
    int s1=0; int s2=0;
    for(int i=0;i<k;i+=2) s1+=A[i];
    for(int i=1;i<k;i+=2) s2+=A[i];
    if(s1<s2){
        memo.add(k,s2);
        return s2;
    }
    else{
        memo.add(k,s1);
        return s1;
    }
}
int main(){
    int N; cin>>N;
    int A[N];
    Memo m;
    for(int i=0; i<N; i++){
        cin>>A[i];
    }
    int p=ms(N,A,m);
    cout<<p;
}