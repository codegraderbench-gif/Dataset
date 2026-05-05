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
int way(int n,int i,int jumps[],Memo& memo){
    if(memo.has(n)){
        return memo.get(n);
    }
    int ans=0;
    if(n-i==1){
        return 1;
    }
    else if(i>n-2){
        return 0;
    }
    else{
        int j=i+1;
        int f= i+jumps[i];
        while(j<=f){
            ans+= way(n,j,jumps,memo);
            j+=1;
        }
        memo.add(n,ans);
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    Memo memo;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<< way(n,0,arr,memo);
}
