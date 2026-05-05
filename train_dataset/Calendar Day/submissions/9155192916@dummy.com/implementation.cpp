#include <simplecpp>

int noOfDays(int m)
{
    if(m%2 == 1 && m <8 || m %2 == 0 && m > 7)
    {
        return 31;
    }
    else if(m == 2)
    {
        return 28;
    }
    else
    {
        return 30;
    }
}
int oneWeekLater(int d, int m)
{
    int k = noOfDays(m);
    if(d + 7 > k)
    {
        return d + 7 - k;
    }
    else
    {
        return d + 7;
    }
}

