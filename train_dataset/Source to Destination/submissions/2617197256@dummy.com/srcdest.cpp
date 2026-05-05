#include<iostream>
using namespace std;
int noj(const int jumps[], int i, int n)
{   int count;
    if(i==n)
    return 1;
    for(int j=1;j<=jumps[i-1];j++)
    {
    int &ur=count;
    if(i+j<=n)
    {
        ur+=noj(jumps, i+j, n);
    }
    

    }
    return count;
}
int main()
{
    int n; cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++)
    cin>>jumps[i];
    cout<<noj(jumps,1,n);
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
