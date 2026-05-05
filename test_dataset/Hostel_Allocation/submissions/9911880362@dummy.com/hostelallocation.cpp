#include <simplecpp>
int main ()
{
    char gender, prog;
    int year;
    cin>>gender>>prog>>year;
    if(gender=='F')
    {
        if(prog=='B')
        {
            cout<<"H1"<<endl;
        }
        else if(prog=='M')
        {
            cout<<"H2"<<endl;
        }
    }
    else if(gender=='M')
    {
        if(prog=='B')
        {
            if(year==1 || year==2)
            {
                cout<<"H3"<<endl;
            }
            else if(year==3 || year==4)
            {
                cout<<"H4"<<endl;
            } 
        }
        else if(prog=='M')
        {
            cout<<"H5"<<endl;
        }
    }
}