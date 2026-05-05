#include <simplecpp>

int noOfDays(int m){

        if( m==1 || m==3|| m==5|| m==7|| m==8 || m==10 || m==12) return 31;
        else if ( m==2) return 28;
        else return 30;

}
int oneWeekLater(int d, int m){

        if ( m == 2 && d<=21 ) return (d+7);
        else if ( m == 2 && d >21) return ((d+7)-28);

        else if( (m==4 || m==6 || m==9|| m==11) && d<= 23) return (d+7);
        else if( (m==4 || m==6 || m==9|| m==11) && d> 23) return ((d+7)%10);

        else if(( m==1 || m==3|| m==5|| m==7|| m==8 || m==10 || m==12)&& d<= 24) return (d+7);
        else if(( m==1 || m==3|| m==5|| m==7|| m==8 || m==10 || m==12)&& d> 24) return (((d+7)%10) -1);
}
