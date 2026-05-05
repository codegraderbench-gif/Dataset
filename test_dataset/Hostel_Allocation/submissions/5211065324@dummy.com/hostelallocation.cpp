#include<simplecpp>
main_program
{
    char Gender;
    cin>>Gender;
    char Programme;
    cin>>Programme;
    int year;
    cin>>year;
    if(Gender=='F' && Programme=='B' && year==1 || year==2 || year==3 || year==4)
        {
            cout<<"H1";
        }
    else if(Gender=='F' && Programme=='M' && year==1 || year==2 || year==3)
        {
            cout<<"H2";
        }

    else if(Gender=='M' && Programme=='B' && year==1 || year==2)

        {
            cout<<"H3";
        }

    else if(Gender=='M' && Programme=='B' && year==3 || year==4)

        {
            cout<<"H4";
        }

    else if(Gender=='M' && Programme=='M' && year==1 || year==2 || year==3)

        {
            cout<<"H5";
        }

}