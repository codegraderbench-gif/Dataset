#include <simplecpp>

main_program
{
    int n, result;

    cin >> n;

    if(n < 0)
    {
        if(n % 2 == 0)
        {
            result = n / 2;
            cout << result;
        }
        else
        {
            result = n * n;
            cout << result;
        }
    }
    else if(n > 0)
    {
        if(n % 2 == 0)
        {
            double result = n / 3.0;
            cout << result;
        }
        else
        {
            result = n * n * n;
            cout << result;
        }
    }
    else
    {
        cout << n << n;
    }
}