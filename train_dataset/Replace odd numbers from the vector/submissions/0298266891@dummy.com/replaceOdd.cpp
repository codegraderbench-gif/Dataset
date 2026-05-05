#include<iostream>
   
using std::cin ; using std::cout ; using std::endl ; 

int main()

{
 int n ; 

cin >> n ;

int A[n] ;

 for (int i=0 ; i < n ;i++ ){
     cin >> A[i] ;
 }

for (int j= n-1 ; j > -1; j-- ){

    cout << A[j] <<" ";
}
 
 cout << endl;

 for (int i=n ; i > 0 ; i-- )
 {
 if ( A[i]%2 == 0){
    cout << A[i] ;
 }
else {
    cout << "0" ;
}
 }
}