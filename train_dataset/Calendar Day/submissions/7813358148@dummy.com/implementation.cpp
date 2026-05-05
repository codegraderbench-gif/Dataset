int noOfDays (int m ) {
    int days;
    if ( m <= 7){
        if (m%2 == 0 ){
            days = 30 ;
        }
        else{ 
            days = 31 ;
        }
    }else {
        if ((m+1)%2 == 0 ){
            days = 30 ; 
        }
        else { 
            days = 31 ;
        }
    }

    if ( m == 2 ){days = 28; }
    return days ;
}

int oneWeekLater( int d , int a){
    int day = d + 7 ;
    int n = noOfDays(a);
    if( day%n > 0 && day / n != 0 ){
        day = day%n;
    }

    return day ;

}