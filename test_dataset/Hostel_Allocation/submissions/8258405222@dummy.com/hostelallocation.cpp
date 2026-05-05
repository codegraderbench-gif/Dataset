#include<simplecpp>
main_program
{
    int year;
    char gender,pr;
    cin>>gender>>pr>>year;
    if(gender=='F')
    {
        if(pr=='B'&&year>=1&&year<=4)
        cout<<"H1";
        else if(pr=='M'&&year>=1&&year<=3)
        cout<<"H2";
    }
    if(gender=='M')
    {
        if(pr=='B')
        {
            if(year==1||year==2)
            cout<<"H3";
            else if(year==3||year==4)
            cout<<"H4";
        }
        if(pr=='M')
        {
            if(year>=1&&year<=3)
            cout<<"H5";
        }
    }
}