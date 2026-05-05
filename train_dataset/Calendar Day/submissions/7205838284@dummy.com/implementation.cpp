#include <simplecpp>

int noOfDays(int m);{
cin >> m;
   m<=12 && m>=1;
          if (( m= 1|| m=3 || m=5 || m=7 || m=8 || m=10 || m=12);
                cout <<"31");
               else if ( m=2;
                cout << "28");
             else if (( m= 4|| m=6 || m=9 || m=11);
               cout << "30");




}
int oneWeekLater(int d, int m);{
cin >> d >> m;
       if ( d=d+7<= noOfDays(m);
           cout << "d+7");
            else if (( d=d+7> noOfDays(m));
                     cout << d+7-noOfDays(m));





}

main_program
{
    int day, month;
    cin >> day >> month;
    cout << noOfDays(month) << " " << oneWeekLater(day, month) << endl;
}
