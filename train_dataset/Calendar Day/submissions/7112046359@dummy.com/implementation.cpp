int noOfDays(int m){
   if (m == 2){
    return 28;
   }
   else if (m == 4 || m == 6 || m == 9 || m== 11){
    return 30;
   }
   else{
    return 31;
   }
}

int oneWeekLater(int d, int m){
    int a = noOfDays(m);
    int day = d + 7;
    if (day > a){
        day = day - a;
    }
   return day;
}