#include<iostream>
using namespace std;
int extra=0;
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
int CalcJump(int jumps[],int n,Memo m,int pos=0)
{
  if(pos==n)return 0;
  int count=0;
  for(int i=0;i<pos;i++)
  {
    int t =pos-i-1;
    if(jumps[i]>=t) count++;
  }
  int tt=n-pos-1;
  
  if(jumps[pos]>=tt && tt!=1) extra+=count;
  return count+CalcJump(jumps,n,m,pos+1);
}


int main()
{
  int n;
  cin>>n;
  int jumps[n];
  for(int i=0;i<n;i++)
  { 
    cin>>jumps[i];
  }
  Memo m;
  int tot=CalcJump(jumps,n,m);
  cout<<tot-extra;

}