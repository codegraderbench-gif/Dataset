#include <iostream>
using namespace std;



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

int Collect(int A[],int k, Memo& memo, int size){
    if(memo.has(k)) return memo.get(k);
    if(k >= size) return 0; 
    //base condition;
    int ans;
    int option1 = 0;
    int option2 = 0;
    option1 = Collect( A,k+1, memo,size);
    option2 = Collect(A, k+2, memo,size) + A[k];

     
     ans = (option1 > option2)? option1:option2;
     memo.add(k,ans);
     return ans;
      
    

}

int main(){

 int size ;
 cin >> size;
 int amount[size];
 for(int i=0; i<size;i++) cin>>amount[i];
 Memo memo;
 cout << Collect(amount , 0,memo,size);


}