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


int path(int arr[],int n,int p,Memo& memo){
    if (memo.has(p))return memo.get(p);
    int sum=0;
  if(p==1)return 1;
  else if (p<1)return 0;

for(int j=1;j<=arr[n-p];++j){
    sum=sum+path(arr,n,p-j,memo);
}
memo.add(p,sum);
return sum;
}



int main(){
    int n;
    cin>>n;
    int jumps[100];
    for(int i=0;i<n;++i){
        cin>>jumps[i];
    }
   Memo memo;
  cout<< path(jumps,n,n,memo);
   
}