#include<iostream>

using namespace std;

int combination(int n,int k)
{
    if(n<k)
    return 0;
    if(n==1)
    return 1;
    else if(n==2)
    {
        if(k==0) return 1;
        else if(k==1) return 2;
        else return 0;
    }
    else if(n==k) return 0;
    else
    return combination(n-1,k)+combination(n-2,k-1);
}
int main()
{
    int n,k;
    cin >>n>>k;
    int num=0;
    if(n<0 || k<0)
    num=0;
    else
    num=combination(n,k);
    cout <<num<<endl;
    return 0;
}