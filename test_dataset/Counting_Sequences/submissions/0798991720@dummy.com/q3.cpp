#include <iostream>
using namespace std;

int countSeq(int n, int k){
    if(n==1) return 1;
    if(k==1) return n;

 
    else
     return (countSeq(n-1,k) + countSeq(n,k-1));
}
int main() {
    int n;
    int k;
    cin>> n>> k;
    cout<< countSeq(n,k);
  return 0;
}