int noOfDays(int m){
    if (m==2) return 28;
    else if (m==4 || m==6 || m==9 || m==11) return 30;
    else return 31;
}
int oneWeekLater(int d, int m){
    int a=noOfDays(m);
    if (d+7<=a) return d+7;
    else if (d+7>a && a==31) return d-24;
    else if (d+7>a && a==30) return d-23;
    else return d-21;
}