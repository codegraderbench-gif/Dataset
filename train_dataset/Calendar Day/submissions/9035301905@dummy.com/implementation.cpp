#include<simplecpp>

int noOfDays(int m){
   if(m == 2) {
     m = 28;} 
   else if ( m == 1 ||  m == 3 || m == 5 || m == 7 || m == 8 || m == 10  || m == 12) {
     m = 31;}
   else {
    m = 30;}
    return m;
      }
      
int oneWeekLater(int d, int m) {
      if( d + 7 <= noOfDays(m) ) {
        d = d + 7; }
      else {
      d = d + 7 - noOfDays(m);
      }
      return d;
      }



