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

int numOfDistinctPaths(int n,int *jumps){
    int totalWays = 0;
    if(n==1){
        totalWays = 1;
    }
    for(int i=n;i>=1;i--){

            totalWays = totalWays + numOfDistinctPaths(n-jumps[n-i+1],jumps);

    }
    return totalWays;
}

int main(){
    int n;
    cin >> n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin >> jumps[i];
    }
    cout << numOfDistinctPaths(n, jumps);
    return 0;
}