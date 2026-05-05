int noOfDays(int m){
   if(m==2){
   return 28;
   }
   if(m%2==0 && m!=2 && m<7){
   return 30;
   }
   if(m%2!=0 && m>7){
   return 30;
   }
   if(m%2!=0 && m<=7){
   return 31;
   }
   else{
   return 31;
   }
}

int oneWeekLater(int d,int m){
   if(((noOfDays(m))-7)>d){
   return d+7;
   }
   else{
   int k=(noOfDays(m))-d;
   return 7-k;
   }
}
