#include<simplecpp>

int noOfDays (int m) {
        cin>> m;
        if ( (m=1) || (m=3) || (m=5) || (m=7) || (m=8) || (m=10) || (m=12) )
                return 31;
        if (m=2)
                return 28;
        if ((m=4) || (m=6) || (m=9) || (m=11))
               return 30;
return 0; }

int oneWeekLater ( int d, int m) {

        cin>> d >> m;
        if ( d>=1 && d<= 31 && m>=1 && m<=12)
        {
                if(noOfDays(m) = 31){
                        if(d>24){
                                return m-(31-d);}
                        else return m+d;
                        }
                if( noOfDays(m) = 28) {
                                
        if(d>21){
                                return m-(28-d);}
                                else return m+d;
                                }
                if( noOfDays(m) = 30) {
                                 if(d>23) {
                                 return m-(30-d);}
                                 else return m+d; }
        }
        else return 0;
}
                         

