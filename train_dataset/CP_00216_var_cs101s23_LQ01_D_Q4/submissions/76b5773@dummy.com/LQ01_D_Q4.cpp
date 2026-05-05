#include<simplecpp>
main_program{
int year;
int first;
int leap_year;
cin >> year;
cin >> first;
first=1+(7-first);
int month=1;
if(year%100==0)
{
    if(year%400==0)
    {
        leap_year=1;
    }
    else{
        leap_year=0;
    }
}
else
{
    if(year%4==0)
    {
        leap_year=1;
    }
    else
    {
        leap_year=0;
    }

}

while(month<=13)
{
    cout << "Month" << " " << month << ":" << " ";
    if(month!=2){
        if(month==8)
        {
            month=month+1;
        }
        else
        {
          month=month+0;  
        }

    if(month%2==1 )
    {
        while(first<=31)
        {
            cout << first << " " ;
            first=first+7;
        }
        first=first-31;

    }
    else
    {
        while(first<=30)
        {
            cout << first << " ";
            first=first+7;
        }
        first=first-30;

    }
    }
    else{
        if(leap_year==1)
        {
            while(first<=29)
            {
                cout << first << " ";
                first=first+7;

            }
            first=first-29;
        }
        else
        {
            while(first<=28)
            {
                cout << first << " ";
                first=first+7;

            }
            first=first-28;
        }
    }
    month=month+1;
    cout << endl;

}
}