#include <simplecpp>

int noOfDays(int m);
int oneWeekLater(int d, int m);

main_program
{
    int day, month;
    cin >> day >> month;
    cout << noOfDays(month) << " " << oneWeekLater(day, month) << endl;
}