int noOfDays(int m){
        int c;
        if(m== 1 ||m== 3 ||m==5 ||m== 7 ||m== 8 ||m== 10 ||m== 12)
                c= 31;
        if( m== 2)
                c = 28;
        else
                c= 30;
        return c;
}

int oneWeekLater(int d, int m){
        int c, n;
        c = d+ 7;
        if (c> noOfDays(m))
                n=  m+1;
        else
                n=c;

return n;
}
