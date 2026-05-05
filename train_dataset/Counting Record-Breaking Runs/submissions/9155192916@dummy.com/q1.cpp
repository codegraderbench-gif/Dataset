#include <simplecpp>
main_program
{
    int n;
    cin >> n;
    double k= 0;
    int count=1;
    double temp= 0;
    cin >> k;
    temp = k;
    while(n != 1)
    {

        cin >> k;
        n--;
        if(k< temp)
        {
            count++;
            temp = k;

        }

    }
    cout << count;
}
