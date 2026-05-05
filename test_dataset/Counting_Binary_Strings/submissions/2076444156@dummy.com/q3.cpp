#include<iostream>
using namespace std;

int q3(int n, int k)
{
        if(n==1)
        {
                if(k>n)
                {
                        return 0;
                }
                else
                {
                        return 1;
                }
        }
        else if(n==0)
        {
                if(k==0)
                {
                        return 1;
                }
                else
                {
                        return 0;
                }
        }
        else
        {
                return q3(n-1, k) + q3(n-2, k-1);
        }
}

int main()
{
        int n, k;
        cin>>n>>k;
        int ans = q3(n, k);
        cout<<ans<<endl;
}
