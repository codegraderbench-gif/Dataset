#include<simplecpp>
int noOfDays(int m){
                int days;
                if (m==2) days=28;
                else if (m%2==0) days=31;
                else days=30;
                return days;
        }

int oneWeekLater(int d, int m){
        int date;
        if (d<=(noOfDays(m)-7)) date=d+7;
        else date = d - noOfDays(m) + 7;
        return date;
}
