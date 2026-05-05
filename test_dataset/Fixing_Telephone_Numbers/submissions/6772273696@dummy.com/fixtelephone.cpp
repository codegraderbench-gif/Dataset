#include<simplecpp>

int main()
{
    int a, b;
    cin >> a >> b;
    int sum = a + b;
    if(sum < 1000)
    {
        cout << "invalid";
    }
    while (sum >= 10)
    {
        sum /= 10;
    }
    int last_digit = sum;
    if(last_digit == 1 || last_digit == 3 || last_digit == 4)
    {
        cout << "2159" << (a + b);
    }
    else if(last_digit == 5 || last_digit == 7 || last_digit == 8)
    {
        cout << "2576" << (a + b);
    }
    else 
    {
        cout << "invalid";
    }

}