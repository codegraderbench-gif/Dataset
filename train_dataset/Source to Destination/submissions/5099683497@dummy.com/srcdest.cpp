#include<iostream>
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

int numberPaths(int arr[],int len,int n, Memo &memo)
{
    if (len==1)
    return 1;
    else if (memo.has(len)) 
    return memo.get(len);
    int k=0;
    for (int j=1;j<=arr[len-1];j++)
    {
        if ((j+len)<n)
        k++;
    }
    memo.add(len,(k+ numberPaths(arr,len-1,n,memo)));
    return (k+ numberPaths(arr,len-1,n,memo));
    
   }

int main()
{
int n,paths;Memo m;
cin>>n;
int jumps[n];
for(int i=0;i<n;i++)
{
    cin>>jumps[i];
}
cout<<numberPaths(jumps,n,n,m);
}