#include <iostream>

using namespace std ;

int T(int n , int k ){
    if (n == 0 || k == n-1)return 0;
    else if (n == k) return 1 ;
    else if ( n == 4 && k == 2) return 3 ;
    else if (n == 3 && k == 1 )return 2 ;
    else if (n == 3 && k == 0) return 0 ;
    else if (k == 0 && n > 6) return 0;
    else if (k == 0 && n % 2 !=0) return 2 ;
    else if (k == 0 && n%2 == 0) return 1 ; 
    else return (T(n-1 , k-1)+ T(n-2, k) + T(n-3, k));
}
int main (){
    int n , k  ; 
    cin >> n >> k ;
    cout << T(n , k) ;
}