#include<simplecpp>
main_program{
int n , t , minTime , nb = 1 ;
cin >> n >> minTime ;
repeat (n-1) {
cin >> t;
if( t < minTime ) nb = nb +1  ;
minTime = min(minTime , t);
}
cout<< nb ;
}
