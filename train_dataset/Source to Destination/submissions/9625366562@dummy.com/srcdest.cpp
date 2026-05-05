#include <iostream>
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

void solve(int arr[] ,int size, int index, int& count){
    if(index>(size-1)) {
        return;
    }
    if(index==(size-1)){
        count++;
        return;
    }
    for(int i=1; i<=arr[index]; i++) {
        solve(arr,size,index+i,count);
    }
}
int main() {
    int n;
    int arr[n];
    cin>>n;
    for(int i=0; i<n;i++) {
        cin>>arr[i];
    }
    int count=0;
    solve(arr,n,0,count);
    cout<<count;

    
}