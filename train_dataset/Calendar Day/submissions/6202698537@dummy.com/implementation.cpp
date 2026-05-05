int noOfDays(int m){
        int a = 31;
        if (m<=7){
                if (m%2==1) a = 31;
                else if (m==2) a = 28;
                else a = 30;
        }
        else {
                if (m%2==1) a = 30;
                else a = 31;
        }
        return a;
}
int oneWeekLater(int d, int m){
        int a = 0;
        d = d + 7;
        if (d > noOfDays(m)) a = d - noOfDays(m);
        else a = d;
        return a;
}
