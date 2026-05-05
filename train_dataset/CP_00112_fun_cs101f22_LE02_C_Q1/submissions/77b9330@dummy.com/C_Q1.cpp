#include<iostream>
using namespace std ;
int isIncreasingDecreasing (int *A , int n)
{ 
    int m=0 , r=0 ,p=0  ;
    for ( int l = 0 ; l < n-1 ; l++)
    {
        if ( A[l]<A[l+1]) 
        { 
            m++ ;
        } 
    }
     if ( m==n-1) return 1 ;
    for ( int k = 0 ; k < n-1 ; k++)
    {
        if ( A[k]>A[k+1]) 
        { 
            r++ ;
        } 
    }
    if ( r==n-1) 
    {
        return 2 ;
    } else return 3 ; 






}
int main ()
{
  int n ;
  cin >> n ;
  int a[n] ;
  for (int i = 0 ; i < n ; i++ ) 
  {
    cin >> a[i] ;
  } 
  cout << isIncreasingDecreasing ( a , n ) << endl;


}