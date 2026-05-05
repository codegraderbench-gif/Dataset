#include<simplecpp>
int noOfDays(int m){
        int n;
        n=0;
        if (m==1)
        {n=31;}
        else if(m==3)
        {n=31;}
        else if(m==5)
        {n=31;}
        else if (m==7)
        {n=31;}
        else if (m==8)
        {n=31;}
        else if (m== 10)
        {n=31;}
        else if (m== 12)
        {n=31;}

        else if (m== 2)
        {n=28;}
        else {n=30;}
        return n;}

int oneWeekLater(int a, int b)
{       int n;
        int x;
        n= noOfDays(b);
        if (a+7<=n){
                x=a+7;}
        else{
                x= a+7-n;}
                return x;}


