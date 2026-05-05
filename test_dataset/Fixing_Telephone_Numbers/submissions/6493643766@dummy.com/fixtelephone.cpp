#include<simplecpp>
int sum (int m , int n) {
  int result = m+n ;
  return (result);
}
main_program {
    int a ;
    int b ;
cin >> a >> b ;
 sum (a,b);
if ( sum(a,b) > 9999 || sum(a,b) <= 999 || 1999 < sum(a,b) <= 2999 || 5999 < sum(a,b) <= 6999 || 8999 < sum(a,b) <= 9999) {
    cout << "invalid" << endl;
}
if ( 999 < sum(a,b) <= 1999 || 2999 < sum(a,b) <= 3999 || 3999 < sum(a,b) <= 4999) {
    cout << "2159" << sum(a,b) << endl ;
}
if ( 4999 < sum(a,b) <= 5999 || 6999 < sum(a,b) <= 7999 || 7999 < sum(a,b) <= 8999) {
    cout << "2576" << sum(a,b) << endl ;
}
}
