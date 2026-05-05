#include<iostream>
using namespace std;
struct Memo {
   static const int NMAX = 100;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};
int rec(int a,int ar[],int copy,int i=0){
    if(a==0)
    return -1;
    int num=ar[i++];
    for(int i=1;i<=num;i++){
        if(i+a>=copy+2)
        return 0;
        return 1+rec(a-i,ar,copy,i);
    }
}
int main(){
    Memo obj;
    int n;
    cin>>n;
    int copy=n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    cout<<rec(n,jumps,copy);
}