#include <iostream>
using namespace std ; 
int num (int n , int k)

{
    
     if ( n==1 && k==1) return 1 ; 
     if ( n==0 && k==0) return 1 ; 
           if (n==k && n!=1 && n!=0) return 0 ;
   if (n<k) return 0 ; 

return num(n-1,k) + num (n-2, k-1) ; 
}

int main()
{
 int n , k ; 
 cin >> n >> k ; 
 cout << num (n,k) ; 


}