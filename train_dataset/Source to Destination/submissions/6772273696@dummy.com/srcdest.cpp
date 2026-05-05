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

void calculateWays(int jumps[], int n, int &sum, Memo memo, int t = 0)
{
    if(memo.has(t))
    {
        sum += memo.get(t);
        return;
    }
    int jump = jumps[t];
    if(n == t + 1)
    {
        sum += 1;
        return;
    }
    if(jump >= (n - t))
    {
        jump = (n - t - 1);
    }
    for(int i = 1; i <= jump; i++)
    {
        calculateWays(jumps, n, sum,memo, t + i);
        memo.add(t, sum);
    }
}

int main()
{
    int n, jumps[50];
    cin >> n;
    int sum = 0;
    Memo m;
    for(int i = 0; i < n; i++)
    {
        cin >> jumps[i];
    }
    calculateWays(jumps, n, sum, m);
    cout << sum;
}