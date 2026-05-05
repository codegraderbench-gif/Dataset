#include<iostream>
using namespace std ;
int main ()
{
  int n ,k;
  cin >> n ; 
  for ( int i = 2 ; i < n ; i++)
  {
    for ( int d = 2 ; d <= i ; d++)
    {
    	 k = i%d ;
    	if ( k != 0)
     	 {
            if ( n%i==0)
             {
              n = n / i ;
              cout << i << endl ; 
             }
    	 }
    }
  }	
}