#include<iostream>
using namespace std;

int ways( int jumps[], int n, int p)  
{
    if( n==1) { return 1;} 
    else
    {   
        int k;
        return ( 1+ jumps[p] - (1+p) ) * ( ways( jumps, ( 1+jumps[p] -k) , k) );
    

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






int main()
{
    int n;
    cin>>n;
    int jumps[n];
    for( int i=0;i<n;i++)
    {
        cin>>jumps[i];
    }
    int totalWays = ways( jumps, n, 0);
    cout<< totalWays;
}

