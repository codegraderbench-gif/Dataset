#include<simplecpp>

int noOfDays(int m){
    if(m%2!=0 && m<=7){return(31);}
    else if(m%2==0 && m!=2 && m<=7){return(30);}
    else if(m==2){return(28)};
    else if(m%2!=0 && m>=7){return(30);}
    else return(31);
}

int oneWeekLater(int d, int m){
  if(d<=(noOfDays(m)-7)){return(d+7);}
  else return(d+7-noOfDays(m));  
}