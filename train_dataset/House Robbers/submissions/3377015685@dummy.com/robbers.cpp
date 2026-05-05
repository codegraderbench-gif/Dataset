#include <iostream>
using std::cin; using std::cout; using std::endl;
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
int maxamount(int amount[],int n,int k=0){int a,b;
for(;k<n;){
a=amount[k]+maxamount(amount,n,k+2);
b=maxamount(amount,n,k+1);
} ;if (a>b){return a;}else {return b;}
}
int main(){
    int n;
    cin>>n;
    int amount[n];
    for (int i=0;i<n;i++){cin>>amount[i];}
    cout<<maxamount(amount,n);
}