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
void recursive(int n,int jumps)
{
   for(i=0;i<n;i++)
   {
      recursive(n-1,jumps[])
   }
}
int main()
{
    int n;
    cin>>n;
    int i;
    int jumps[n];
    for(i=0;i<n;i++)
    {
       cin>>jumps[i];
    }
}
