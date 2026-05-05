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
int totalPaths(int i,int jumps[],int n){
    
    int path=0;
    int sum=0;
    sum+=jumps[i];
    if(sum>=n) return path;
    path=path+1;
    totalPaths( i-1,jumps,n);
    
    return path;
    
}
int main()
{
    int n;
    cin>>n;
    int jumps[n]={};
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }


}