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
unsigned int ways(int idx, int n, int jumps[], Memo & memo)
{
    
    if (memo.has(idx)) 
    {
    return memo.get(idx);
    }
    else
    {
        if(idx == n)
        {
            memo.add(idx,1);
            return 1;
        }   
        int way_s=0;
        for(int i =1; i<=jumps[idx]; i++)
        {
            if(idx + i<=n)
            {   
                way_s += ways(idx+i,n,jumps,memo);
            }
            else
            break;
        }
        memo.add(idx,way_s);
        return way_s;
    }
}
int main()
{
    int n;
    cin>>n;
    int jumps[n];
    for(int i =0; i<n ; i++)
    {
        cin>>jumps[i];
    }
    Memo memo;
    cout<< ways(0,n,jumps,memo);
}