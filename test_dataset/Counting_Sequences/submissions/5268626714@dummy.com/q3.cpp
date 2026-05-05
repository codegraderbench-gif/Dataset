#include <iostream>
using namespace std ; 

int CountSeq(int n , int k ){
  
  if ( n == 1) return 1 ;
  if (k == 1)  return n ;
  return CountSeq(n-1, k) + CountSeq(n, k-1) ;
}

int main () {
    int n, k ; 
    cin >> n >> k ;
    cout << CountSeq(n, k) << endl ; 
}