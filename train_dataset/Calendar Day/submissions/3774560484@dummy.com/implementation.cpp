int noOfDays(int m){
    if (m==2) return 28;
    if (m==1 || m==3 || m==5 || m==7 || m == 8 || m == 10 || m==12){
        return 31;
    }
    else return 30;
}

int oneWeekLater(int d,int m){
    int n = noOfDays(m);
    if (n-7 >= d){
        return (d+7);
    }
    else{
        return (7-(n-d));
    }






}