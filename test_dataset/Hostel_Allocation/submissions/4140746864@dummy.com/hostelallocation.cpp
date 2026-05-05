#include <simplecpp>

main_program
{
        char gender, prog;
        int year;
        cin >> gender >> prog >> year;

        if (gender == 'F')
        {
                if (prog == 'B') cout << "H1";
                if (prog == 'M') cout << "H2";
        }
        if (gender == 'M')
        {
                if (prog == 'B')
                {
                        if (year == 1 || year == 2) cout << "H3";
                        if (year == 3 || year == 4) cout << "H4";
                }
                if (prog == 'M')
                {
                        cout << "H5";
                }
        }
}