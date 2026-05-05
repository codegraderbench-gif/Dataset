#include <iostream>
using namespace std;
int main (){
unsigned long long int n ;
cin >> n ;
unsigned long long int arr [ n-1 ];
for ( unsigned long long int i = 0 ; i < n - 1 ; i++ ) {
arr [ i ] = i + 2 ;
}

unsigned long long int c [ n - 1 ];
for ( unsigned long long int i = 0 ; i < n - 1 ; i++ ) 
 c [ i ] = 0 ;
 
unsigned long long int p = 2 ;
for ( p = 2 ; p < n ; p++ ) {
for ( unsigned long long int i = 0 ; i < n - 1 ; i++ ){
if ( arr [ i ] % p == 0 && arr [ i ] != p )
arr [ i ] = 0 ;
}
}

int count = 0 ;
for ( unsigned long long int i = 0 ; i < n - 1 ; i++ ) {

if ( arr [ i ] != 0 ){
cout << arr [ i ] << " " ;
count ++ ;
}
if ( count % 5 == 0 )
cout << endl;
}
}
