int noOfDays(int m){
        if ((m%2)==1){
               m=31;
        }
        else if((m%2)==0 && m!=2){
                m= 30;
        }
        else if(m==2){
                m= 28;
        }
        return m;
}
int oneWeekLater(int d,int m){
        return noOfDays(m);
        if (m==31){
               if(d<=24){
                       d=d+7;

               }
               else if (d>24 && d<=31){
                       d=d-24;
             }
               
                 }
       if (m==30){
               if(d<=23){
                       d=d+7;
               }
               else if(d>23 && d<=30){
                       d = d-23;
               }
               
       }
       if(m==28){
               if(d<=21){
                       d=d+7;
               }
               else if(d>21 && d<=28){
                       d=d-21;
               }
                    
       }
       return d;
}

