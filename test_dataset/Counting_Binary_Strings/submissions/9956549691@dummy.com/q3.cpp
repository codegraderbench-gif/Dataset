#include<iostream>

using namespace std ;

string binary( int n , int k)
{
    if ( n == 1 && k== 0) {string u = "0" ;return u ;}
    if( n == 1 && k==1 ) {string u ="1";return u ;}
 string u = binary( n-1 , k) + binary ( n-2 , k-1);
 cout <<u;
 return u;
}
int main ()
{
    int n ; 
    int k;
    cin>>n>>k;
  cout<<binary( n , k); 
}
