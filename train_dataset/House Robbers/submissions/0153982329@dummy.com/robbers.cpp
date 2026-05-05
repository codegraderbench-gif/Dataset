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
int main(){
    int n;
    int collect[n];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>collect[i];
    }
    
}