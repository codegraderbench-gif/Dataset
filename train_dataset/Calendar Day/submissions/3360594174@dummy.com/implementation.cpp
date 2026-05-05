int noOfDays(int m){
     if (m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12){
         return 31;}
     if(m==2){
         return 28;}
     else{
         return 30;}}
//Considering user inputs valid month and date
int oneWeekLater(int d, int m){
  int k;
  k= noOfDays(m);
  if ((k-d)>=7){
      return d+7;}
  else{return 7-k+d;}}