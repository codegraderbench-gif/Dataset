 #include<simplecpp>
int noOfDays(int m)
{
        if(m==1||m==3||m==5||m==7||m==8||m==10||m==12)
                return 31;
        else if(m==4||m==6||m==9||m==11)
                return 30;
        else
                return 28;
}

int oneWeekLater(int d, int m)
{
        if(noOfDays(m)==31)
        {
                if((d+7)>31)
                        return ((d+7)%31);
                else
                        return (d+7);
        }

        else if(noOfDays(m)==30)
        {
                if((d+7)>30)
                        return ((d+7)%30);
                else
                        return (d+7);
        }

        else
        {
                if((d+7)>28)
                        return ((d+7)%28);
                else
                        return (d+7);
        }
}
