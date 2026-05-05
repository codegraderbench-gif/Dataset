#include <iostream>
using namespace std;

int possibleStrings(int n,int k)
{
    int count =0;
    if (k==0) return count=1;
    if(n==1&&k==1) return count =1;
    if (n==2&&k==1) return count=2;
    if (n<k) return count=0;
   
    count= possibleStrings(n-1,k) + possibleStrings(n-2,k-1);
    return count;

}
int main()
{
    int n, k;
    cin>>n>>k;
    cout << possibleStrings(n,k);
}