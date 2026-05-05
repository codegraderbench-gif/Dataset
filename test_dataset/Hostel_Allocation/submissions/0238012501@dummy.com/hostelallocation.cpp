#include<simplecpp>

int gen(char a)
{
    if( a == 'M')
    {
        return 1;
    }
    else
    {
        return 2;
    }
}

int pro(char b)
{
    if( b == 'B')
    {
        return 3;
    }
    else
    {
        return 4;
    }
}

main_program
{
    char g,p;
    int y;

    cin>>g;
    int m = gen(g);
    cin>>p;
    int n = pro(p);
    cin>>y;

    if(m == 2)
    {
        if(n == 3)
        {
            cout<<"H1";
        }
        else
        {
            cout<<"H2";
        }
    }
    else
    {
        if(n == 3)
        {
            if(y == 1 || y == 2)
            {
                cout<<"H3";
            }
            else
            {
                cout<<"H4";
            }
        }
        else
        {
            cout<<"H5";
        }
    }
}