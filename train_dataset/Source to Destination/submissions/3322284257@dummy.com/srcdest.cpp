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
int c=0;
void f(int arr[],int n,int pos)
{
    if(pos==(n-1))
    {
    c++;
    return;
    }
    if(pos>=n)
    return;
    for(int j=1;j<=arr[pos];j++)
    {
        f(arr,n,pos+j);
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    f(arr,n,0);
    cout<<c;
}