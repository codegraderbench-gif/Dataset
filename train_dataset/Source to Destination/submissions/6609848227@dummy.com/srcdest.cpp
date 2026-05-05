#include<iostream>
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
int func(int k,int a[]){
    int b=0;
    int x=;
    return for(int x;<a[x];i++){

        b=b+func(int k-i;)
    }

}
int main(){

    
}


