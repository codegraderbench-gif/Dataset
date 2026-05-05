#include<simplecpp>

int noOfDays(int m) {
    if(m==4||m==6||m==9||m==11) return 30;
    if(m==2) return 28;
    else return 31;
}

int oneWeekLater(int d,int m) {
    if((d+7)<=noOfDays(m)) return d+7;
    else return 7-(noOfDays(m)-d);      
} 
