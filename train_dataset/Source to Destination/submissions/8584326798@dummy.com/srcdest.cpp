#include<iostream>
using namespace std;
int func(int i, int n, int jumps[]){
   int count=0,sum=0;
    if(i==n-2) return 1;
    if(i==n-1) return 0;
    for(int p=i+1; p<=i+jumps[i]; p++){
        func(p,n,jumps);
        count++;
        sum=sum+count;
    }
    return sum+1;

}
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

int main(){
int n;
cin>>n;
int jumps[n];
for(int i=0;i<n;i++){
    cin>>jumps[i];
}
cout<<func(0,n,jumps);
}

