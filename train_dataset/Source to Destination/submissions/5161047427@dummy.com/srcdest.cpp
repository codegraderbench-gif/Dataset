#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

/* struct Memo {
   static const int NMAX = 100;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
}; */


int now(int n,vector<int> jump,int p)
{   int step;
if(p==n)
return 1;

if(p==n-2)
return 2;

step += now(n,jump,p+1);
return step;




}

int main()
{
  int n;
  cin>>n;

  vector<int> jumps(n);

  for(int i=0;i<n;i++)
  {
   cin>>jumps[i];
  }

cout<<now(n,jumps,0);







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