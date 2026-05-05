#include <simplecpp>
int noOfDays(int m)
{
   if (m<8)
   {
    if (m==2)
    {
        return 28;
    }
    else if (m%2==1)
    {
        return 31;
    }
    else 
    {
        return 30;
    }
   }
   else
   {
    if (m%2==0)
    {
        return 31;
    }
    else
    {
        return 30;
    }
   }
}

int oneWeekLater(int d, int m)
{
    if (d+7<=noOfDays(m))
    {
        return d+7;
    }
    else
    {
        return d+7-noOfDays(m);
    }
}