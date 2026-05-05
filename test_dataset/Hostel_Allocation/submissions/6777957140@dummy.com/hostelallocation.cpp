#include <simplecpp>

main_program
{
    char G;
    cin >> G;
    char P;
    cin >> P;
    int year;
    cin >> year;

    if(G == 'F')
    {
        if(P == 'B') cout << "H1" << endl;
        if(P == 'M') cout << "H2" << endl;
    }
    else if(G == 'M')
    {
        if(P == 'B')
        {
            if(year == 1 || year == 2) cout << "H3" << endl;
            else if(year == 3 || year == 4) cout << "H4" << endl;
        }
        if(P == 'M') cout << "H5" << endl;
    }
}