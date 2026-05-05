#include<iostream>
using namespace std ;

int ways(int n , int k){
if(k ==0 ){


if(n == 1)return  0 ;
if(n == 2)return 1 ;
if(n == 3)return 1 ;

return ways( n - 2, 0) + ways ( n -3 , 0) ;
}
if(n == k)return 1 ;
if(n < k)return 0 ;
return ways(n-1,k-1) + ways(n-2,k) + ways(n-3,k) ;
}

int main(){
    int n , k ;
cin >> n >> k ;

cout << ways(n,k) << endl ;
}