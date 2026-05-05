#include<simplecpp>
main_program
{
    char a,b;
    int c;
    cin>>a>>b>>c;
    if (a=='F')
    {
        if(b=='B')
        {cout<<"H1";}
        else if(b=='M')
        {cout<<"H2";}
    }
    else if (a=='M')
    {
        if(b=='B')
        {
            if(c==1 || c==2)
            {cout<<"H3";}
            else if(c==3 || c==4)
            {cout<<"H4";}
        }
        else if (b=='M')
        {cout<<"H5";}
    }
}