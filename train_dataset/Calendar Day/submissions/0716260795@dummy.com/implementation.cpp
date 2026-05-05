#include<simplecpp>
int noOfDays(int m)
{
        int n;
        if(m>7)
        {
                if(m%2==0)
                {
                        n=31;
                }
                else
                {
                        n=30;
                }
        }
        else
        {
                if(m==2)
                {
                        n=28;
                }
                else if(m%2==0)
                {
                        n=30;
                }
                else
                {
                        n=31;
                }
        }
        return n;
}

    int oneWeekLater(int d,int m)
{
        int k;
        k=noOfDays(m);
        int n=d;
        for(int i=0;i<7;i++)
        {
                n++;
                if(n>k)
                {
                        n=1;
                }
        }
        return n;
}

