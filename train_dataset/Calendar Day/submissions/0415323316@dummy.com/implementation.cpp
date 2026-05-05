#include<simplecpp>
#include<cmath>

int noOfDays(int m){
    while(m<=7 && m>0){    
    if (m%2!=0){
        return 31;
    }
    else if (m==2){
        return 28;
    } 
    else{
        return 30;
    }
    }
    while(m>7 && m<=12){
        if(m%2==0){
            return 31;
        }
        else{
            return 30;
        }
    }

}

int oneWeekLater(int d, int m){
    int td= noOfDays(m);
    if( d + 7 <= td){
        return d +7;
    }
    else {
        int ex = td-d;
        return 7-ex;
    }
}