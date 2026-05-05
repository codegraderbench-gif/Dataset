#include<simplecpp>
main_program
{
    char x,y,p,r,s;
    cin>>x>>y;
    if(x=='p' & y=='r')
    {
        cout<<'1';
    }
    else if(x=='r' & y=='s')
    {
        cout<<'1';
    }
    else if(x=='s' & y=='p')
    {
        cout<<'1';
    }
    if(x=='r' & y=='p')
    {
        cout<<'2';
    }
    else if(x=='s' & y=='r')
    {
        cout<<'2';
    }
    else if(x=='p' & y=='s')
    {
        cout<<'2';
    }
    else if(x==y)
    {
        cout<<'T';
    }
}