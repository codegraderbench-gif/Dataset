int noOfDays(int m){
        if(m==2) return 28;
        else if(m<8 && m%2==0) return 30;
        else if(m<8 && m%2!=0) return 31;
        else if(m>=8 && m%2==0) return 31;
        else if(m>=8 && m%2==0) return 30;
}
int oneWeekLater (int d, int m){
        return (d+7)%noOfDays(m);
}
