#include <simplecpp>
int noOfDays(int m){
    if(m==1 || m==3 || m==5|| m==7 || m==8 || m==9 || m==12){
    return (31);}
    if (m==2){
    return (28);}
    if (m==4 || m==6 || m==9 || m==11){
        return (30);
    }
}

int oneWeekLater(int d, int m){
    int t=noOfDays(m);
    if ( d+7 > t){
        return (d+7-t);
    }
    if (d+7<= t){
        return (d+7);
    }
}