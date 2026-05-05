#include<iostream>
using namespace std;

int Binarycomb(int p, int q)
{
    if(p-q==0&&(p!=1&&q!=1))
    {
        return 0;
    }
    if(p!=0&&q==0)
    {
        return 1;
    }
    if(p==1&&q==1)
    {
        return 1;
    }
    if(p==0)
    {
        return 0;
    }
    if(p%2==0)
    {
        if(q>(p/2))
        {
            return 0;
        }
        if(q=(p/2))
        {
            return 1;
        }
    }
    else if(p%2!=0)
    {
        if(q>((p/2)+1))
        {
            return 0;
        }
    }
        return ((Binarycomb(p-1,q))+ (Binarycomb(p-2,q-1)));
}

int main()
{
    int n,k;
    cin>>n>>k;
    cout<<Binarycomb(n,k);
}