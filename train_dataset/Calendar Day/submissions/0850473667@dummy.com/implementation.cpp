#include <simplecpp>

void noOfDays(int m=month);
void oneWeekLater(int d=day, int m=month);

main_program{
    int day, month;
    cin >> day >> month;
    cout << noOfDays(month) << " " << oneWeekLater(day, month) << endl;
}