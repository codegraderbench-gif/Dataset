#include<iostream>
using namespace std;

int count(int p,int q)
{
    if(p==1)
    {
        return 1;
    }
    else if(q==0)
    {
        return 1;
    }
    else
    {
    int req_count=(count(p-1,q) + count(p,q-1));
    return req_count;
    }
}
int main()
{
    int n,k;
    cin >> n >> k;
    cout << count(n,k);
    return 0;
}