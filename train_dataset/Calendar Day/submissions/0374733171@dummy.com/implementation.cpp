#include<simplecpp>
int noOfDays(int m){
    if(m == 1||m == 3||m == 5||m == 7||m == 8||m == 10||m == 12){
        return 31; 
    }
    else if(m == 4||m == 6||m == 9||m == 11){
        return 30;
    }
    else if(m == 2){
        return 28;
    }
}

int oneWeekLater(int d,int m){
    int k = noOfDays(m);
    int day = d+7;
    if(day>k){
        return day-k ;
    }
    else {
        return day;
    }
}