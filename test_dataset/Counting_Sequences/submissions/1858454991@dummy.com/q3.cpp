#include <iostream>
using namespace std;

int c(int n, int k ){
if (n==1)return 1;
if (k==0)return 1;
  int seq= (c(n-1,k) + c(n,k-1));
  return seq ;
 }

int main() {
    int n,k;
    cin>>n ;
    cout<<" ";
    cin>>k;
    int sq = c(n,k);
    cout<<sq;
}