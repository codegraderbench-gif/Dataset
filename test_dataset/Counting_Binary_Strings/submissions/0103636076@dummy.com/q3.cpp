#include<iostream>
int rec(int n, int k)
{
    if(k>n)
      return 0;
    else if(k==1)
      return n;
    else if(k==0)
      return 1;
    else if(k==n && k>1)
      return 0;
    else
      return rec(n-1,k) + rec(n-2,k-1);
}
int main()
{
    int n,k;
    std::cin >> n >> k;
    std::cout << rec(n,k) << std::endl;
}