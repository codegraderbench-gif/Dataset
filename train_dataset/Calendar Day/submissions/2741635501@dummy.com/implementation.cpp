#include <simplecpp>

int noOfDays(int m){
    int x =31;
    int y =30;
    int z =28; 
    if(m == 1 || m ==3 || m==5 || m==7 ||m==8 ||m==10 || m==12){
        return x;
    }
    else if(m==4 || m==6 || m==9|| m==11){
        return y;
    }
    else{
        return z;
    }
}

int oneWeekLater(int d, int m){
    d += 7;
    int y = 0;
    if(d > noOfDays(m)){
        d = (d - noOfDays(m));
    }
    return d;
}