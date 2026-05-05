#include<simplecpp>
main_program{
    char c1,c2;
    int n;
    cin>>c1>>c2>>n;
    if(c1=='F')
    {
        if(c2=='B')
        cout<<"H1";
        else
        cout<<"H2";
    }
    else
    {
        if(c2=='B')
        {
            if(n<=2)
            cout<<"H3";
            else
            cout<<"H4";
        }
        else
        cout<<"H5";
    }
}