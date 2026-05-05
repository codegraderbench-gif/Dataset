#include<iostream>
using namespace std;
struct Memo {
static const int NMAX = 90;
bool filled[NMAX] = {};
int memo[NMAX];
bool has(unsigned i) { return filled[i];}
int get(unsigned i){return memo[i];}
void add(unsigned i, int val) {

memo[i] = val; filled[i] = true;
}
};
int memoFib(unsigned n, Memo& memo) {
if (memo.has(n) )
return memo.get(n);
int ans = (n<=1)? n : memoFib(n-1,memo) + memoFib(n-2,memo);
memo.add(n,ans);
return ans;
}
int main()
{
    int n,sum=0;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++)
    {
        cin>>jumps[i];
    }
    for(int i=0;i<n;i++)
    {
        sum+=memoFib(jumps[i],)
    }
    cout<<sum;
}