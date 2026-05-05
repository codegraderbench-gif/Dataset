int noOfDays(int m){
    if(m == 2) return 28;
    else if (m==4 || m==6 || m==9 || m==11) return 30;
    else return 31;
 }

int oneWeekLater(int d, int m){
     for(int n=1; n<=7; n++){
             d++;
             if (d > noOfDays(m)) d = 1;
             else continue;
             }
     return d;

 }
