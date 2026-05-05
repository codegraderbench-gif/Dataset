int noOfDays(int m){
 if((m==1)||(m==3)||(m==5)||(m==7)||(m==8)||(m==10)||(m==12)){return 31;}
 else if(m==2){return 28;}
 else{return 30;}
}
int oneWeekLater(int d, int m){
        if(noOfDays(m)==31){
        if((d+7)<=noOfDays(m)){return(d+7);}
           else{return(7-(31-d));}
          }
         else if(noOfDays(m)==30){
        if((d+7)<=noOfDays(m)){return(d+7);}
           else{return(7-(30-d));}
          }
         else  if(noOfDays(m)==28){
        if((d+7)<=noOfDays(m)){return(d+7);}
           else{return(7-(28-d));}
          }
          }
