int noOfDays(int m){
    if (m==2) return 28;
    if (m<8 && m%2!=0) return 31;
    if (m<8 && m%2==0) return 30;
    if (m>7 && m%2==0) return 31;
    if (m>7 && m%2!=0) return 30;
}

int oneWeekLater(int d, int m){
    if (d+7>noOfDays(m)) return d-noOfDays(m)+7;
    else return d+7;
}