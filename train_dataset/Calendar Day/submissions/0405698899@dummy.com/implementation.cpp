#include <simplecpp>

int noOfDays(int m){
    int a;
    if(m==1 || m==3 ||m==5 ||m==7 ||m==8 || m==10 || m==12){
        a=31;
    }
    else if(m==4 ||m==6 || m==9 ||m==11){
        a=30;
    }
    else a=28;
    return a;
}
int oneWeekLater(int d, int m){
    int a=d+7;
    int b;
    if (a>noOfDays(m)){
        b=a-noOfDays(m);
    }
    else b=a;
    return b;
}