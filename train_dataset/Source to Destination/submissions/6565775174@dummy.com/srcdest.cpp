#include<iostream>
using namespace std;
struct totalpath {
   static const int j = jumps[i];
   bool jumps[j] = {};
   int totalpath[j];
   bool has(unsigned i) { return jumps[i]; }
   int get(unsigned i) { return totalpath[i]; }
   void add(unsigned i, int val) {
       totalpath[i] = val;
       jumps[i] = true;
   }
};

int main(){
    int n,i,j;
    int jumps[n];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
}