#include<simplecpp>
int noOfDays(int m){
                     if (m==1||m==3||m==5||m==7||m==8||m==10||m==12){return 31;}
                     else if (m==4||m==6||m==9||m==11){return 30;}
                    else {return 28;}
}

int oneWeekLater(int d, int m){
                       int b=0;
                       if(d+7<=noOfDays(m)){return d+7;}
                       if(d+7>noOfDays(m)){b=(d+7)-noOfDays(m);
                       return b;}
                       }