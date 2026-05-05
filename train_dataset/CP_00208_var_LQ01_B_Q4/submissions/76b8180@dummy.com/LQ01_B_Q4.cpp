#include<simplecpp>
main_program{
 long double n , r , b=1 , c ,nfactorial=1 , rfactorial=1 , f=1 ;
 cin >> n >> r;
 b=n;
 repeat(n-r){
 nfactorial=nfactorial*b;
 b--;
 }
 b=1;
// repeat(r){
// rfactorial=rfactorial*b;
// b++;
//}
 b=1;
 repeat(n-r){
 f=f*b;
 b++;
 }
// c=rfactorial*f;
 cout<<nfactorial/f;

}
