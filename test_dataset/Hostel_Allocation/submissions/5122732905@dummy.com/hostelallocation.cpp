#include<simplecpp>

int main()
{
    char g;char d;int y;
    cin>>g>>d>>y;
    if(g=='F')
    {
        if(d=='B' && y>=1 && y<=4)
        {
            cout<<"H1";
        }
        if(d=='M' && y>=1 && y<=3)
        {
            cout<<"H2";
        }

    }

    if(g=='M')
    {
        if(d=='B' && y>=1 && y<=2)
        {
            cout<<"H3";
        }
        if(d=='B' && y>=3 && y<=4)
        {
            cout<<"H4";
        }
        if(d=='M' && y>=1 && y<=3)
        {
            cout<<"H5";
        }
    
    }
}