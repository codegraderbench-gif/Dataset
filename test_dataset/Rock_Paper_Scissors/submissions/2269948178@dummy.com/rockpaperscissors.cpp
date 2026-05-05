#include <simplecpp>
main_program
{
    char c1 , c2;
    cin >> c1;
    cin >> c2;
    if(c1 == 'r')
    {
        if(c2 == 'r')
        {
            cout << "T" << endl;
        }
        else if(c2 == 'p')
        {
            cout << "2" << endl;
        }
        else if(c2 == 's')
        {
            cout << "1" << endl;
        }
    }
    else if(c1 == 'p')
    {
       if(c2 == 'r')
        {
            cout << "1" << endl;
        }
        else if(c2 == 'p')
        {
            cout << "T" << endl;
        }
        else if(c2 == 's')
        {
            cout << "2" << endl;
        }
    }
    else if(c1 == 's')
    {
       if(c2 == 'r')
        {
            cout << "2" << endl;
        }
        else if(c2 == 'p')
        {
            cout << "1" << endl;
        }
        else if(c2 == 's')
        {
            cout << "T" << endl;
        }  
    }
}