#include<iostream>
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

int Collect (int A[],int N){ 
if (N==1){return A[N];}
else if( N==2 ){ return max(A[0],A[1]);} 
}

int main() { 
int N; 

cin>>N; 
int A[N]={};
for(int i=0; i<N ; i++ ){ 
    cin>>A[N];
}
Collect(A,N);
}