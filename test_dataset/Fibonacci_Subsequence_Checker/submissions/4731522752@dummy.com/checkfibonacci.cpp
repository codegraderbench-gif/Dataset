#include<iostream>
using namespace std;
int fib(int n)
{
    int ans;
    if(n==0) return 0;
    else if(n==1) return 1;
    else
    {
        ans=fib(n-1) + fib(n-2);
        return ans;
    }
}
bool fibcheck(int n)
{
    for(int i=0;i<30;i++)
    {
        if(n==fib(i)) return true; 
    }
    return false;
}
int main()
{
    int M,inp;
    static int c=0;
    cin >> M;
    for(int a=0;a<M;a++)
    {
        cin >> inp;
        if(fibcheck(inp)) c++;
    }
    if(c==M) cout << "true";
    else cout << "false";
    return 0; 
}