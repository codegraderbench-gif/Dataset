#include<iostream>
using namespace std;

int min(int a,int b)
{
    return (a>b)?b:a;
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

int sum=0;

void rec(int i,int jumps[], const int&n)
{
    if(i==(n-1))
    {
        ++sum;
        return;
    }
    for(int k=i+1;k<=min(n-1,i+jumps[i]);k++)
    {
        rec(k, jumps, n);
    }
}

int main()
{
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++) cin>>jumps[i];
    rec(0,jumps,n);
    cout<<sum;
}