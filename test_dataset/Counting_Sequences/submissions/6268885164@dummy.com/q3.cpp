#include<iostream>

using namespace std;

int y = 0;

int sum ( int n, int k ) {

    if( n==0 && k==0) 
    return y++;

  //  total_count = c1 + c2 ;
  //  c2 = c1 ;
   // c1 = total_count ;

    if ( n != 0 )
    sum ( n-1 , k );

    if ( k != 0 )
    sum ( n , k-1 );

}

int main() {

    int n , k ; 
    cin >> n >> k ;

   // int c1 = 1 , c2 = 0 ;

    int x = sum ( n , k );

    cout << x/2 + 1;

}