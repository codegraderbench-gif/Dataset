#include <simplecpp>
main_program {
int A,B,C,D,E,F ;
cin >>A>>B>>C ;
cin >>D>>E>>F ;
if ((A&&D) && (B||E) && (C||F))
cout << "compatible" ;
else
cout << "not compatible"
;
}