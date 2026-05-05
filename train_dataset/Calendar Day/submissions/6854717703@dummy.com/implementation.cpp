#include<simplecpp>
int noOfDays(int &m){
    if(m<=7){
        if(m==2){
                return 28;
        }
        if(m%2 == 0&&m!=2){
                return 30;
        }
        else{
                return 31;
        }
    }
    else{
        if(m%2 == 0&&m!=2){
                return 31;
        }
        else{
                return 30;
        }
    }
}

int oneWeekLater(int &d,int &m){
        if(noOfDays(m)==30){
                d = d+7;
                if(d>30){
                        d=d-30;
                }
                return d;
        }
        if(noOfDays(m)==28){
            d=d+7;
                if(d>28){
                        d=d-28;
                }
                return d;
        }
        else{
                d = d+7;
                if(d>31){
                        d=d-31;
                }
                return d;
        }
}
