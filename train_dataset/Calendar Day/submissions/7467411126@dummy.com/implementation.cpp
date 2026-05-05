int noOfDays(int m){
     if(m == 1){ return 31; }
     else if(m ==2){ return 28;}
     else if(m==3){return 31;}
     else if(m==4){ return 30;}
     else if(m==5){ return 31;}
     else if(m==6){ return 30;}
     else if(m==7){ return 31; }
     else if(m==8){ return 31; }
     else if(m==9){ return 30;}
     else if(m==10){ return 31;}
     else if(m==11){ return 30; }
     else if(m==12){ return 31; }
}



int oneWeekLater(int d, int m){
        if(d+7<=noOfDays(m)){ int k = d+7;
                           return k; }
        else{
                int k = d+7;
                int r = k - noOfDays(m);
               return r;
        }
}
