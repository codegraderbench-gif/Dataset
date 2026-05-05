#include <simplecpp>

main_program
{
    int M;
    cin >> M;

    int input; cin >> input;
    int prev = 0, current = 1;
    if(input == prev)
    {
        cin >> input;
        M--;
    }
    for(int i = 0; i < M - 1 ; i++)
    {
        while(current < input)
        {
            current += prev;
            prev = current - prev;
        }
        if(current > input)
        {
            cout << "false" << endl;
            return 0;
        }
        cin >> input;
    }
    cout << "true" << endl;
}