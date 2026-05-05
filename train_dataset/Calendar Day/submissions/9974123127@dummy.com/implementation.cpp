#include <simplecpp>
int noOfDays( int m){
        if (m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
                return 31;
        if( m==4 || m==6 || m==9 || m==11)
                return 30;
        if( m==2)
                return 28;
}
int oneWeekLater(int d, int m){
        if (d<= noOfDays(m) -7)
                return d+7;
        else{
                int n= noOfDays(m) - d;
                int r = 7 - n;
                return r;
        }
}
