#include<simplecpp>

int noOfDays(int m){
        if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12){
                return 31 ;
        }
        else if ( m == 2 ){
                return 28 ;
        }
        else {
                return 30 ;
        }

}


int oneWeekLater(int d , int m){
        int b = noOfDays(m) ;
        int c = d + 7 ;
        if(c > b){
            return c - b ;

        }
        else {

            return c ;
        }
}

