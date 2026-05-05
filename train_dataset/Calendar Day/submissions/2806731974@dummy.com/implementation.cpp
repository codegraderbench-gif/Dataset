#include <simplecpp>

int noOfDays(int m){
    if((m<=7 and m%2==1) or (m>=8 and m%2==0)) return 31;
    if(m==2) return 28;
    return 30;
}

int oneWeekLater(int d, int m){
    return (d+7)%noOfDays(m);
}