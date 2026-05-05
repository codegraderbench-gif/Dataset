#include<iostream>
using namespace std;
struct Memo {
   static const int jumps = 100;
   bool filled[jumps] = {};
   int memo[jumps];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    int count=0;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(i+jumps[j]<n){
                count++;
            }

        }
    }
    cout<<count;
}