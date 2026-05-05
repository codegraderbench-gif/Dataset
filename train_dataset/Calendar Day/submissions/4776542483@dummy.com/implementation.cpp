#include <simplecpp>

int noOfDays(int m)
{ int i,j;
    for(i=1;i<=12;i++)
    { if(i==m)
    {
        if(i<=7 )
        {
            if(i%2!=0)
            {
                j=31;
            return j;
            }
             if(i==2)
            { j=28;
                return j;
            }
            if(i%2==0)
            {j=30;
                return j;
            }

            
        }
       if(i>7)
       {
        if(i%2==0)
        {j=31;
            return j;
        }
        else
        {j=30;
            return j;
        }
       }
    }
    }
}
int oneWeekLater(int d, int m)
{ int n;
   n=noOfDays(m);
   if(d+7<=n)
   {
    d=d+7;
   }
   else
   {
    
    for(int i=0;i<7-(n-d);i++)
    {d=0;
        d=d+1;
    }
   }
   return d;
}






