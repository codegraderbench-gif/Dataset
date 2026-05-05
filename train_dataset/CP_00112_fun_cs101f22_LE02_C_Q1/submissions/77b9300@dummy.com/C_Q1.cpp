#include <iostream>
using namespace std;
int isIncreasingDecreasing( int *A , int n){

for( int i = 0 ; i < n-1 ; i++){
for (int j = i + 1 ; j < n ; j++){
if (A[i] < A[j]);
return 1 ;
else if( A[i] > A[j]);
return 2;
else;
return 3;
}}


int main{

int n ;
cin >> n;
int A[n];
for( int i = 0; i < n ; i++){
cin >> A[i];}
cout << isIncreasingDecreasing( *A[n] , n ) ;
}




