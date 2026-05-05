#include<iostream>
using std::cin ;using std::cout ; using std::endl ;
int main() {
    int n ; 
    cin >> n ;
    int arr[n] ;if ( n<=100 && n >= 3){
    for ( int i=0 ; i<n;i++) {
        cin>>arr[i];
    }
    int y= n-1 ;
    while ( y>-1) {
        cout<<arr[y]<< " " ;
        if ( y==0){ cout<<" "<< endl ;}
        y--;
    }
           
    
    int a ,b,c ;
    for ( int i=1; i<n-1 ; i++){
        a = arr[i-1] ;
        b = arr[i] ;
        c= arr[i+1] ;
        if ( b>c && b>a ){
            cout<<i << endl ;
        }
    }
} } 