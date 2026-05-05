#include<simplecpp>
main_program{
    int m, n;
    cin >> m >> n;
    int sum = m+n;
    int digit = sum/1000;
    if(digit == 0 || digit == 2 || digit == 6 || digit == 9)
     cout << "invalid";
     else if(digit == 1 || digit == 3 || digit == 4)
     cout << "2159" << sum;
     else if(digit == 5 || digit == 7 || digit == 8)
     cout << "2576" << sum;
}