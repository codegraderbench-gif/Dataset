#include<simplecpp>
int noOfDays(int m){
int n1=31,n2=30,n3=28;
 if(m==1 || m==4 || m==6 || m==9 || m==11){
                          return n2;}
if(m==3 || m==5 || m==7 || m==8 || m==10 || m==12){
return n1;}
if(m==2){ return n3;}
}
int oneWeekLater(int d, int m){
      if((d+7)<noOfDays(m)) {return d+7;}
     else {return (d+7-(noOfDays(m)));}
}
