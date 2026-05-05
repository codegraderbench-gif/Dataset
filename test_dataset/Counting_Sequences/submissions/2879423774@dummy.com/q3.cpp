#include<iostream>
using namespace std;
int c=0;
int count(int n, int k)
{
    if(k==0 || n==0)
    {
        return 0;
    }
    if(k==1 && n==1)
        c++;
    return (count(n-1,k)+count(n,k-1));
    
}
int main()
{
    int n,k,m;
    cin >> n >> k;
    m=count(n,k);
    cout <<  c+1 << endl;
}

