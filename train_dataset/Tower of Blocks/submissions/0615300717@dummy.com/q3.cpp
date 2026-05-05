#include <iostream>
// i  wish i could vibes code TT
#include <vector>
#include <string>
using namespace std;
int recursion(int n,int k)
{
    int ret=0;
    if (n>=k&&k>=1)
        ret += recursion(n-1,k-1);
    if (n>=k+2&&k>=0)
        ret += recursion(n-2,k);
    if (n>=k+3&&k>=0)
        ret += recursion(n-3,k);
    if (n==0&&k==0)
        ret+=1;
    return ret;
}
int main()
{
    int M;
    cin >> M;
    int N;
    cin >> N;
    cout << recursion(M,N);
}