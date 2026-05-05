#include <simplecpp>

int noOfDays(int m){
cin>>m;
        if(m=1||m=3||m=5||m=7||m=8||m=10|| m=12){
                cout<<"31"<<endl;
        }
        if(m==2){
                cout<<"28"<<endl;
        }
        if(m=2||m=4||m=6||m=9||m=11){
                cout<<"30"<<endl;
        }
        return m;
        }
int oneWeekLater(int d, int m){


main_program
{
    int day, month;
    cin >> day >> month;
    cout << noOfDays(month) << " " << oneWeekLater(day, month) << endl;
}
