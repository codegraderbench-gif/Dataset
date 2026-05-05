#include<iostream>
using namespace std;

int B(int n,int k)
{
    if(n<0)
    return 0;
    if(n<k)
    return 0;
    
    if(n==1 & k==1)
    {
        return 1;
    }
    if(n==0 & k==0)
    {
        return 1;
    }
   return(B(n-1,k)+B(n-2,k-1));

}
int main()
{
    int n,k;
    cin>>n;
    cin>>k;
    cout<<B(n,k);

}