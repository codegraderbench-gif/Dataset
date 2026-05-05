#include <simplecpp>

main_program {
 int n1 , d1 , o1 ; 
 int n2 , d2 , o2 ;

 cin >> n1 >> d1 >> o1 ;
 cin >> n2 >> d2 >> o2 ;

 if ( n1 != 1 || n2 != 1 ) {
    cout << "not compatible" ;
     return 0;  
 }
 else if ( d1 != 1 && d2 != 1) {
    cout << "not compatible" ; 
     return 0;
 }
 else if (o1 != 1 && o2 != 1) {
    cout << "not compatible" ;
     return 0; 
 }
 else {cout << "compatible" ;}
}