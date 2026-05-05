int  noOfDays(int m){

        if(m == 1 || m == 3 || m == 5 || m == 7|| m == 8 || m ==10 || m == 12) return 31;
        if(m == 4 || m == 6 || m == 9 || m == 11) return 30;
        if(m==2) return 28;


    }

int oneWeekLater(int d, int m){

     int x =  noOfDays(m);

     if(x == 28){

             if(d>21) return (d-21);
             else return (d+7);

     }

     if(x == 30) {

                if(d>23) return (d-23);
                else return (d+7);

     }

     if( x == 31){

                if(d>24) return (d-24);
                else return (d+7);

     }

}
