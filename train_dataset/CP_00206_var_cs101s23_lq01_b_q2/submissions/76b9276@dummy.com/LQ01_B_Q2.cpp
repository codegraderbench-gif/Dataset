#include<simplecpp>
main_program{
float a,b,c,d = 1.00000 ;
cin >> a  >> b >> c >> d ;

float ans= 1.00000 ;
float p,q = 1.00000 ;

p= a/b ;
q= c/d ;

ans=(  (a*d) + (b*c) )/(b*d) ;

cout << ans ;

}
