#include <simplecpp>

int main(void)
{
    char gender, prog;
    int year;
    cin >> gender >> prog >> year;
    if (gender=='F')
    {
        if (prog=='B')
        {
            cout << "H1";
        }
        else
        {
            cout << "H2";
        }
    }
    else
    {
        if (prog=='M')
        {
            cout << "H5";
        }
        else
        {
            if (year==1 || year==2)
            {
                cout << "H3";
            }
            else
            {
                cout << "H4";
            }
        }
    }
}