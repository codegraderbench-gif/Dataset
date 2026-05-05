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
int Collect(int A[],int k,int n){
    if (k>=n )return 0;
    //cout << k<<endl;
    int first=Collect(A,k+2,n) +A[k];
    int sec= Collect(A,k+1,n);
    if (first > sec) return first;
    else return sec;
}
int Collectn(int A[],int k,int n, Memo& m){
    if ( m.has(k) ) return m.get(k);
    if (k>=n )return 0;
    //cout << k<<endl;
    int first=Collectn(A,k+2,n,m) +A[k];
    int sec= Collectn(A,k+1,n,m);
    if (first > sec) {m.add(k,first) ;return first;}
    else {m.add(k,sec);return sec;}
}
int main(){
    int n;
    Memo m;
    cin >>n;
    int A[n];
    for (int i=0;i<n;i++ ) cin >> A[i];
    //cout <<"INP DONE";
    cout << Collectn(A,0,n,m);

}