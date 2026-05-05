#include <simplecpp>
main_program
{
    int n1,n2;
    cin >> n1 >> n2;
    int sum = n1 + n2;
    int firstdigit = sum/1000;
    if (firstdigit==0||firstdigit==2||firstdigit==6||firstdigit==9)
    {
        cout << "invalid";
    }
    else if (firstdigit==1||firstdigit==3||firstdigit==4)
    {
        cout << 2159 << sum;
    }
    else if (firstdigit==5||firstdigit==7||firstdigit==8)
    {
        cout << 2576 << sum;
    }
}