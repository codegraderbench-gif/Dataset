
int noOfdays(int m){
        int days;
        while(m<13){

                if(m == 1,3,5,7,8,10,12){
                        days = 31;
                }
                if(m==2){
                        days = 28;
                }
        }

        else{
                days = 30;
        }

        return m,days;





}

int OneWeekLater(int d, int m){
        if(d>0 && d<24 && m!=2 ){
                d = d + 7;
        }
        for(m == 1,3,5,7,8,10,12){
                int x = 0;
                if ( d ==24)
                        d = 31;
        }
        for(m==2)
