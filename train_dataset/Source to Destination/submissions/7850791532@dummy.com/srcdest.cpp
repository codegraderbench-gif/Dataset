#include <iostream>
using namespace std ;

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

int main ()
{
    int dist , post, way ; cin >> dist;
    int jumps[dist];
    for (int i=0; i<dist ; i++) cin >> jumps[i];
    
    for( int i=0 ; i < dist ; i++)
    {
        for (int j=1;j<= jumps[i] ; j++)
    {
        post = post + j ;
         if(post <= dist)
         way++ ;

    }
    }
    cout << way ;
}