#include <iostream>
#include <vector>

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

int total_No_Ways(int k) {
    
}
int main(){
int i,j,n;
int jumps[n];
cin>>n;

for(i=0;i<n;i++){
    for(j=1;i+j<=n;j++) {
        cout<<i+1;

    }
}


}