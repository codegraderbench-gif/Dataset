#include<simplecpp>
int noOfDays(int m)
{
        if(m==1||m==3||m==5||m==7||m==8||m==10||m==12)
                return 31;
        else if (m==2)
                return 28;
        else
                return 30;
}
int oneWeekLater( int d, int m)
{
        int k = noOfDays(m);
        if(k==31)
        {
                if(d<25)
                        return(d+7);
                else
                        return(d+7-31);
        }
        else if(k==30)
        {
                if(d<24)
                        return(d+7);
                else
                        return(d+7-30);
        }
        else
        {
                if(d<22)
                        return(d+7);
                else
                        return(d+7-28);
        }
}