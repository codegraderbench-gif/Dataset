#include <iostream>
using namespace std;
int bin(int n,int k)
{
        if(k==1)
                return n;
        if(n<2)
                return 0;

        return bin(n-1,k)+bin(n-2,k-1);
}
int main()
{
        int n,k;
        cin>>n>>k;
        int count=bin(n,k);
        cout<<count<<endl;
}
